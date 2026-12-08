#include <stdio.h>

int main() {

    int i;
    
    printf("ichimlikni  kiriting: ");
    scanf("%d", &i);

    switch (i) {
        case 1:
            printf("suv");
            break;
        case 2:
            printf("choy");
            break;
        case 3:
            printf("kofe");
            break;
        case 4:
            printf("sharbat");
            break;
        default:
            printf("Bu raqamda ichimlik yoq!!!");
    }

    
    return 0;
}