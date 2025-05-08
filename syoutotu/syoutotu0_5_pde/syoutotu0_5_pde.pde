int numOtherBalls = 10; // 他の球体の数
float ballRadius = 20; // 球体の半径
float moveSpeed = 3; // プレイヤーの移動速度
float repelDistance = ballRadius * 2; // 当たり判定
float repelPower = 1; //反発の係数
float nearByCenter = 10; //敵AIの中心近くの認識(球の半径n個分)
float centerX, centerY; // ステージの中心座標

class Ball {
  PVector position;
  PVector velocity;
  color col;

  Ball(float x, float y, color c) {
    position = new PVector(x, y);
    velocity = new PVector(0, 0);
    col = c;
  }

  void update() {
    position.add(velocity);
  }

  void display() {
    fill(col);
    ellipse(position.x, position.y, ballRadius * 2, ballRadius * 2);
    
    // 目の描画
    PVector eyeOffset = velocity.copy();
    if (eyeOffset.mag() > 0) {
      eyeOffset.setMag(ballRadius * 0.5);
    } else {
      eyeOffset = new PVector(ballRadius * 0.5, 0);
    }
    fill(0);
    ellipse(position.x + eyeOffset.x, position.y + eyeOffset.y, ballRadius * 0.3, ballRadius * 0.3);
  }

  boolean isOffScreen() {
    return (position.x < 0 || position.x > width || position.y < 0 || position.y > height);
  }
}

Ball player;
Ball[] otherBalls = new Ball[numOtherBalls];

void setup() {
  size(800, 600);
  centerX = width / 2;
  centerY = height / 2;
  player = new Ball(random(width), random(height), color(255, 0, 0));
  for (int i = 0; i < numOtherBalls; i++) {
    otherBalls[i] = new Ball(random(width), random(height), color(random(256), random(256), random(256)));
  }
}

void draw() {
  background(255);

  // プレイヤーの操作
  PVector mouseDir = PVector.sub(new PVector(mouseX, mouseY), player.position);
  float distToMouse = mouseDir.mag();
  PVector mousePos = new PVector(mouseX, mouseY);
  PVector direction = PVector.sub(mousePos, player.position);
  if (distToMouse > ballRadius * 1) { direction.setMag(moveSpeed); }
  else { direction.setMag(0); }
  player.velocity = direction;
  player.update();
  player.display();

  // 他の球体の動作
  for (int i = 0; i < numOtherBalls; i++) {
    Ball other = otherBalls[i];
    float distToPlayer = PVector.dist(player.position, other.position);
    if (distToPlayer < repelDistance) {
      PVector repelDir = PVector.sub(other.position, player.position);
      repelDir.setMag(moveSpeed * repelPower);
      other.velocity = repelDir;
      player.position.sub(repelDir);
    } else {
      PVector centerDir = PVector.sub(new PVector(centerX, centerY), other.position);
      float distToCenter = centerDir.mag();
      if (distToCenter > ballRadius * nearByCenter) {
        centerDir.setMag(moveSpeed / 2);
        other.velocity = centerDir;
      } else {
        other.velocity.setMag(moveSpeed / 2);
      }
    }

    for (int j = i + 1; j < numOtherBalls; j++) {
      Ball other2 = otherBalls[j];
      float distToOther = PVector.dist(other.position, other2.position);
      if (distToOther < repelDistance) {
        PVector repelDir = PVector.sub(other.position, other2.position);
        repelDir.setMag(moveSpeed * repelPower);
        other.velocity.add(repelDir);
        other2.velocity.sub(repelDir);
      }
    }
    other.update();
    other.display();

    if (other.isOffScreen()) {
      other.position = new PVector(random(width), random(height));
      otherBalls[i] = new Ball(random(width), random(height), color(random(256), random(256), random(256)));
    }
  }

  if (player.isOffScreen()) {
    player.position = new PVector(centerX, centerY);
  }
}
