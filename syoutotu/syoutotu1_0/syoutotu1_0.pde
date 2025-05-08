int numOtherBalls = 10; // 他の球体の数
float ballRadius = 20; // 球体の半径
float moveSpeed = 3; // プレイヤーの移動速度
float repelDistance = ballRadius * 2; // 当たり判定
float repelPower = 1; //反発の係数
float nearByCenter = 10; //敵AIの中心近くの認識(球の半径n個分)
float centerX, centerY; // ステージの中心座標
int eyesDistance = 30; //目と目の間隔[°]
int eyeDirectionDuration = 30; // ぶつかった後の目の向きを維持するフレーム数
int score = 0; // 追い出した回数

class Ball {
  PVector position;
  PVector velocity;
  PVector CollisionDirection;
  int eyeDirectionTimer = 0;
  color col;

  Ball(float x, float y, color c) {
    position = new PVector(x, y);
    velocity = new PVector(0, 0);
    CollisionDirection = new PVector(0, 0);
    col = c;
  }

  void update() {
    position.add(velocity);
    if (eyeDirectionTimer > 0) {
      eyeDirectionTimer--;
    }
  }

  void display() {
    fill(col);
    ellipse(position.x, position.y, ballRadius * 2, ballRadius * 2);
    
    // 目の描画
    PVector eyeOffsetBase = (eyeDirectionTimer > 0) ? CollisionDirection.copy() : velocity.copy();
    if (eyeOffsetBase.mag() > 0) {
      eyeOffsetBase.setMag(ballRadius * 0.5);
    } else {
      eyeOffsetBase = new PVector(ballRadius * 0.5, 0);
    }
    
    PVector eyeOffset1 = eyeOffsetBase.copy().rotate(radians(eyesDistance));
    PVector eyeOffset2 = eyeOffsetBase.copy().rotate(radians(-1*eyesDistance));
    
    fill(0);
    ellipse(position.x + eyeOffset1.x, position.y + eyeOffset1.y, ballRadius * 0.3, ballRadius * 0.3);
    ellipse(position.x + eyeOffset2.x, position.y + eyeOffset2.y, ballRadius * 0.3, ballRadius * 0.3);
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

boolean isPaused = false;

void drawPauseScreen() {
  fill(0, 150);
  rect(0, 0, width, height);
  fill(255);
  textSize(50);
  textAlign(CENTER, CENTER);
  text("Paused", width / 2, height / 2);
  textSize(30);
  textAlign(CENTER, CENTER);
  text("plz press space key or click pause button to continue", width / 2, (height / 2) - 50);
}

void mousePressed() {
  if (mouseX < 80 && mouseY < 40) {
    isPaused = !isPaused;
  }
}
void keyPressed() {
  if(key == ' '){
    isPaused = !isPaused;
  }
}

void drawPauseButton() {
  fill(200);
  rect(10, 10, 60, 30);
  fill(0);
  textSize(20);
  textAlign(CENTER, CENTER);
  text("Pause", 40, 25);
}

void draw() {
  background(255);
  drawPauseButton();
  
  if (isPaused) {
    drawPauseScreen();
    return;
  }
  
  // スコア表示
  fill(0);
  textSize(20);
  text("Score: " + score, width - 100, 30);

  // プレイヤーの操作
  PVector mouseDir = PVector.sub(new PVector(mouseX, mouseY), player.position);
  float distToMouse = mouseDir.mag();
  PVector mousePos = new PVector(mouseX, mouseY);
  PVector direction = PVector.sub(mousePos, player.position);
  if (distToMouse > ballRadius * 1) { direction.setMag(moveSpeed); }
  else { direction.setMag(moveSpeed).mult(0.0001); }
  player.velocity = direction;
  player.update();
  player.display();

  // 他の球体の動作
  for (int i = 0; i < numOtherBalls; i++) {
    Ball other = otherBalls[i];
    // プレイヤーとの衝突判定
    float distToPlayer = PVector.dist(player.position, other.position);
    if (distToPlayer < repelDistance) {
      PVector repelDir = PVector.sub(other.position, player.position);
      repelDir.setMag(moveSpeed * repelPower);
      other.velocity = repelDir;
      player.position.sub(repelDir);
      other.CollisionDirection = repelDir.copy().mult(-1);
      other.eyeDirectionTimer = eyeDirectionDuration;
    } else {
      // 中心に向かう動き
      PVector centerDir = PVector.sub(new PVector(centerX, centerY), other.position);
      float distToCenter = centerDir.mag();
      if (distToCenter > ballRadius * nearByCenter) {
        centerDir.setMag(moveSpeed / 2);
        other.velocity = centerDir;
      } else {
        other.velocity.setMag(moveSpeed / 2);
      }
    }

    // 他の球同士の衝突判定とノックバック
    for (int j = i + 1; j < numOtherBalls; j++) {
      Ball other2 = otherBalls[j];
      float distToOther = PVector.dist(other.position, other2.position);
      if (distToOther < repelDistance) {
        PVector repelDir = PVector.sub(other.position, other2.position);
        repelDir.setMag(moveSpeed * repelPower);
        other.velocity.add(repelDir);
        other2.velocity.sub(repelDir);
        
        other.CollisionDirection = repelDir.copy().mult(-1);
        other.eyeDirectionTimer = eyeDirectionDuration;
        other2.CollisionDirection = repelDir.copy();
        other2.eyeDirectionTimer = eyeDirectionDuration;
      }
    }
    other.update();
    other.display();

    // ステージ外に出た球体をリスポーン
    if (other.isOffScreen()) {
      score++;
      other.position = new PVector(random(width), random(height));
      otherBalls[i] = new Ball(random(width), random(height), color(random(256), random(256), random(256)));
    }
  }

  if (player.isOffScreen()) {
    player.position = new PVector(centerX, centerY);
  }
}
