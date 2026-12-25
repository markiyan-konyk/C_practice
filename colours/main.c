#include <stdio.h>

int main(){
    int r = 0;
    int g = 0;
    int b = 0;
    const char *c = "█";
    for(int x = 0; x < 999999; x++){
        for(int i = 0; i < 255; i++){
            g++;
            printf("\033[2J\033[H");
            for(int j = 0; j < 30; j++){
                printf("\033[38;2;%d;%d;%dm%s\033[0m", r, g, b, c);
                }
            fflush(stdout);
            }
        for(int i = 0; i < 255; i++){
            g--;
            printf("\033[2J\033[H");
            for(int j = 0; j < 30; j++){
                printf("\033[38;2;%d;%d;%dm%s\033[0m", r, g, b, c);
                }
            fflush(stdout);
            }
    }
    return 0;
}
