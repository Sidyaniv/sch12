#include <stdio.h>

#define WIDTH 80
#define HEIGHT 25
#define PADDLE_SIZE 3

void draw_field(int left_y, int right_y,
                int ball_x, int ball_y,
                int score_left, int score_right);

int main(void) {


    int left_y = 10;
    int right_y = 12;

    int ball_x = 40;
    int ball_y = 13;

    int score_left = 15;
    int score_right = 10;

    draw_field(left_y, right_y,
               ball_x, ball_y,
               score_left, score_right);

    return 0;
}

void draw_field(int left_y, int right_y,
                int ball_x, int ball_y,
                int score_left, int score_right) {
    int x;
    int y;

    printf("PLAYER 1: %d\t\tPLAYER 2: %d\n\n",
           score_left, score_right);

    for (y = 0; y < HEIGHT; y++) {
        for (x = 0; x < WIDTH; x++) {


            if (y == 0  || y == HEIGHT - 1) {
                putchar('-');
            }


            else if (x == 0 || x == WIDTH - 1) {
                putchar('|');
            }

            else if (x == ball_x && y == ball_y) {
                putchar('o');
            }


            else if (x == 2 &&
                     y >= left_y &&
                     y < left_y + PADDLE_SIZE) {
                putchar('|');
            }


            else if (x == WIDTH - 3 &&
                     y >= right_y &&
                     y < right_y + PADDLE_SIZE) {
                putchar('|');
            }


            else if (x == WIDTH / 2) {
                putchar(':');
            }

            else {
                putchar(' ');
            }
        }
        putchar('\n');
    }
}
