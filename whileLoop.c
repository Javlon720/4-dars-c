#include <stdio.h>
int main()
{
    int pinCode = 1111;
    int inPincode = 0;
    int son = 0;

    while (son < 4) // start == true stop == false
    {
        printf("%d gacha ishlaydi \n", son);
        son++;
    }
    printf("%d", son);

    return 0;
}
