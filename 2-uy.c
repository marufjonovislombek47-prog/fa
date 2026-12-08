#include <stdio.h>

int main() {
    int tanlov;
    float a, b, h, yuza;

    printf("Geometrik shaklni tanlang:\n");
    printf("1. Kvadrat\n");
    printf("2. To'g'ri to'rtburchak\n");
    printf("3. Uchburchak\n");
    printf("Tanlovingizni kiriting (1-3): ");
    scanf("%d", &tanlov);

    switch (tanlov) {
        case 1:
            printf("Kvadratning tomonini kiriting: ");
            scanf("%f", &a);
            if (a > 0) {
                yuza = a * a;
                printf("Kvadratning yuzi: %.2f\n", yuza);
            } else {
                printf("Tomon uzunligi musbat bo'lishi kerak!\n");
            }
            break;

        case 2:
            printf("To'g'ri to'rtburchakning bo'yini kiriting: ");
            scanf("%f", &a);
            printf("To'g'ri to'rtburchakning enini kiriting: ");
            scanf("%f", &b);
            if (a > 0 && b > 0) {
                yuza = a * b;
                printf("To'g'ri to'rtburchakning yuzi: %.2f\n", yuza);
            } else {
                printf("Tomon uzunliklari musbat bo'lishi kerak!\n");
            }
            break;

        case 3:
            printf("Uchburchakning asosini kiriting: ");
            scanf("%f", &a);
            printf("Uchburchakning balandligini kiriting: ");
            scanf("%f", &h);
            if (a > 0 && h > 0) {
                yuza = 0.5 * a * h;
                printf("Uchburchakning yuzi: %.2f\n", yuza);
            } else {
                printf("Asos va balandlik musbat bo'lishi kerak!\n");
            }
            break;

        default:
            printf("Xato tanlov! Iltimos, 1 dan 3 gacha raqam kiriting.\n");
            break;
    }

    return 0;
}