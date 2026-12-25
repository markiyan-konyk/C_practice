#include <stdio.h>
#include <math.h>

void print_grid(int size, int grid[size][size*2]){
    for(int i = 0; i < size; i++){
        for(int j = 0; j < size*2; j++){
            if (grid[i][j] == 1){
                printf("█");
            } else {printf(" ");}
        }
        printf("\n");
    }
}

void paint_grid(int size, double angle, int grid[size][size*2]){
}


int main(){
    const double PI = 3.14159265358979323846;
    const int size = 10;
    double angle = 0.0;
    int grid[size][size*2] = {0};

    printf("\033[2J\033[H");
    for(int i = 0; i < 100; i++){
        angle = (2*PI) * i/100;
        paint_grid(size, angle, grid);
        print_grid(size, grid);
        printf("\033[H");
    }
    return 0;
}
