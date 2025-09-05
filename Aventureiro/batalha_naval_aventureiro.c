#include <stdio.h>

int main(){
    char linha[10] = { 'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'j'};
    int tabuleiro[10][10];
    int a = 12;

    printf("*  ");
    for (int i = 0; i < 10; i++) {
        printf("%c ", linha[i]);
    }
    printf("\n");
    for (int x = 1; x <= 10; x++) {
        printf("%2d ", x);
        for (int y = 1; y <= 10; y++) {
            if (((x >= 3 && x <= 5) && (x == y)) || ((x >= 7 && x <= 9) && (y == a)) || (x == 4 && (y >= 6 && y <=8)) || ((x >= 6 && x <= 8) && (y == 3))) {
                printf("3 ");
            } else {
                printf("0 ");
            }  
        }
        a--;
        printf("\n");
    }
}