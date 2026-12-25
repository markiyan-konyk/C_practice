#include <stdio.h>
#include <math.h>

int main(){
    const double PI = 3.14159265358979323846;
    const int scale = 10;
    for(int i = 0; i < scale; i++){
        for(int j = 0; j < scale * 2; j++){
        printf("█");
        }
        printf("\n");
    }
    return 0;
}
