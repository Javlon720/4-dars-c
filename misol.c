#include <stdio.h>

int main()
{
    int tanlov;
    int son = 1;
    while (son == 1)
    { // Cheksiz sikl — break bilan chiqiladi
        printf("\n=== ASOSIY MENYU ===\n");
        printf("1. Salom ayt\n");
        printf("2. Son kiritish\n");
        printf("3. Chiqish\n");
        printf("Tanlov: ");
        scanf("%d", &tanlov); // N1

        if (tanlov == 1)
        {
            printf("Assalomu alaykum! 👋\n");
        }
        else if (tanlov == 2)
        {
            int x;
            printf("Son kiriting: ");
            scanf("%d", &x);
            printf("Kiritdingiz: %d\n", x);
        }
        else if (tanlov == 3)
        {
            printf("Xayr! 👋\n");
            son++; // Sikldan chiqish
            break;
        }
        else
        {
            printf("Noto'g'ri tanlov!\n");
        }
    }

    return 0;
}