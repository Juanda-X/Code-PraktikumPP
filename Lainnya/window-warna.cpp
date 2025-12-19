#include <ncurses\curses.h>
#include <windows.h>
using namespace std;

int main() {
    initscr();
    start_color();
    init_pair(1, COLOR_WHITE, COLOR_RED);
    init_pair(2, COLOR_BLACK, COLOR_YELLOW);

    attron(COLOR_PAIR(1));
    mvprintw(2,2, "Hello");
    refresh();
    Sleep(2000);

    attron(COLOR_PAIR(2));
    mvprintw(3,2, "World!");
    refresh();
    getch();
    endwin();
    return 0;

}