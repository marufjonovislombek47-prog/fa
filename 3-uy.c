// Online C compiler (editor)
// Write and run C online using this editor.

#include <stdio.h>

int main() {
    int kun;

    printf("Hafta kunining raqamini kiriting (1-7): ");
    scanf("%d", &kun);

    switch (kun) {
        case 1:
            printf("Dushanba -> Dasturlash darsi\n");
            break;
        case 2:
            printf("Seshanba -> Ingliz tili darsi\n");
            break;
        case 3:
            printf("Chorshanba -> Matematika darsi\n");
            break;
        case 4:
            printf("Payshanba -> Sport mashg'uloti\n");
            break;
        case 5:
            printf("Juma -> Algoritmlar darsi\n");
            break;
        case 6:
            printf("Shanba -> Mustaqil takrorlash\n");
            break;
        case 7:
            printf("Yakshanba -> Dam olish kuni\n");
            break;
        default:
            printf("Xato raqam! Iltimos, 1 dan 7 gacha bo'lgan raqam kiriting.\n");
            break;
    }

    return 0;
}