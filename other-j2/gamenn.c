#include <gtk/gtk.h>

void app_activate(GtkApplication* app, gpointer user_data) {
    // 新しいウィンドウを作成
    GtkWidget *window = gtk_application_window_new(app);
    gtk_window_set_title(GTK_WINDOW(window), "warning");
    gtk_window_set_default_size(GTK_WINDOW(window), 3000, 2000);

    // ラベルの作成
    GtkWidget *label = gtk_label_new("error");
    gtk_container_add(GTK_CONTAINER(window), label);

    // テキストボックスの作成
    GtkWidget *entry = gtk_entry_new();
    gtk_container_add(GTK_CONTAINER(window), entry);

    gtk_widget_show_all(window);
}

int main(int argc, char **argv) {
    GtkApplication *app = gtk_application_new("com.example.GtkApplication", G_APPLICATION_FLAGS_NONE);
    g_signal_connect(app, "activate", G_CALLBACK(app_activate), NULL);
    int status = g_application_run(G_APPLICATION(app), argc, argv);
    g_object_unref(app);
    return status;
}
