#include <gtk/gtk.h>

int d=0;

void on_button_clicked(GtkWidget *widget, gpointer data)
{
    d=d+1;
    system("clear");
    g_print("%d\n",d);
}

int main(int argc, char *argv[])
{
    system("clear");
    g_print("%d\n",d);

    gtk_init(&argc, &argv);

    GtkWidget *window = gtk_window_new(GTK_WINDOW_TOPLEVEL);
    GtkWidget *button = gtk_button_new_with_label("クリック");

    g_signal_connect(G_OBJECT(button), "clicked", G_CALLBACK(on_button_clicked), NULL);

    gtk_container_add(GTK_CONTAINER(window), button);

    gtk_widget_show_all(window);

    gtk_main();

    return 0;
}
