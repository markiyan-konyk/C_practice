#include <stdio.h>

int main(){
    // printf("\033[?251");
    int r = 0;
    int g = 0;
    int b = 0;
    const int scale = 100;
    const int num = 255/(2*scale);
    const char *c = "█";
    for(int i = 0; i < scale; i++){
        for(int j = 0; j < scale * 2; j++){
            r = 255 - 255 * j / (scale * 2 - 1);
            b = 255 * j / (scale * 2 - 1);
            printf("\033[38;2;%d;%d;%dm%s", r, g, b, c);
        }
        fflush(stdout);
        printf("\n");
    }
    // printf("\033[>25h");
    return 0;
}
