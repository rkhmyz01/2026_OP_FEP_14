#include <stdio.h>
#include <math.h>

int main()
{
    
    double a, b;
    double max;

    printf("Введіть перше число: ");
    scanf("%lf", &a);

    printf("Введіть друге число: ");
    scanf("%lf", &b);

    printf("\nРезультат порівняння: ");
    a > b ? printf("%g > %g\n", a, b)
          : a < b ? printf("%g < %g\n", a, b)
                  : printf("%g = %g\n", a, b);

    max = a > b ? a : b;
    a == b ? printf("Числа рівні.\n")
           : printf("Більше число: %g\n", max);

    
    double x, y, z;
    double t, d;

    printf("\nВведіть три сторони трикутника: ");
    scanf("%lf %lf %lf", &x, &y, &z);

    if (x <= 0 || y <= 0 || z <= 0)
    {
        printf("\nПомилка: сторони мають бути додатними.\n");
    }
    else if (x + y <= z || x + z <= y || y + z <= x)
    {
        printf("\nТрикутник з такими сторонами не існує.\n");
    }
    else
    {
        printf("\nа) За сторонами: ");
        if (x == y && y == z)
        {
            printf("рівносторонній (правильний)\n");
        }
        else if (x == y || y == z || x == z)
        {
            printf("рівнобедрений\n");
        }
        else
        {
            printf("різносторонній\n");
        }

    
        if (x > z)
        {
            t = x;
            x = z;
            z = t;
        }
        if (y > z)
        {
            t = y;
            y = z;
            z = t;
        }

        d = x * x + y * y - z * z;

        printf("б) За кутами: ");
        if (fabs(d) < 1e-9)
        {
            printf("прямокутний\n");
        }
        else if (d > 0)
        {
            printf("гострокутний\n");
        }
        else
        {
            printf("тупокутний\n");
        }
    }

    // Тризначне число прописом (switch)
    int number;
    int hundreds, tens, units;

    printf("\nВведіть тризначне число: ");
    scanf("%d", &number);

    if (number < 100 || number > 999)
    {
        printf("\nПомилка: число не є тризначним.\n");
    }
    else
    {
        hundreds = number / 100;
        tens = number / 10 % 10;
        units = number % 10;

        printf("\n%d - ", number);

        switch (hundreds)
        {
            case 1: printf("сто"); break;
            case 2: printf("двісті"); break;
            case 3: printf("триста"); break;
            case 4: printf("чотириста"); break;
            case 5: printf("п'ятсот"); break;
            case 6: printf("шістсот"); break;
            case 7: printf("сімсот"); break;
            case 8: printf("вісімсот"); break;
            case 9: printf("дев'ятсот"); break;
        }

        switch (tens)
        {
            case 0:
                break;
            case 1:
    
                switch (units)
                {
                    case 0: printf(" десять"); break;
                    case 1: printf(" одинадцять"); break;
                    case 2: printf(" дванадцять"); break;
                    case 3: printf(" тринадцять"); break;
                    case 4: printf(" чотирнадцять"); break;
                    case 5: printf(" п'ятнадцять"); break;
                    case 6: printf(" шістнадцять"); break;
                    case 7: printf(" сімнадцять"); break;
                    case 8: printf(" вісімнадцять"); break;
                    case 9: printf(" дев'ятнадцять"); break;
                }
                break;
            case 2: printf(" двадцять"); break;
            case 3: printf(" тридцять"); break;
            case 4: printf(" сорок"); break;
            case 5: printf(" п'ятдесят"); break;
            case 6: printf(" шістдесят"); break;
            case 7: printf(" сімдесят"); break;
            case 8: printf(" вісімдесят"); break;
            case 9: printf(" дев'яносто"); break;
        }

        if (tens != 1)
        {
            switch (units)
            {
                case 1: printf(" один"); break;
                case 2: printf(" два"); break;
                case 3: printf(" три"); break;
                case 4: printf(" чотири"); break;
                case 5: printf(" п'ять"); break;
                case 6: printf(" шість"); break;
                case 7: printf(" сім"); break;
                case 8: printf(" вісім"); break;
                case 9: printf(" дев'ять"); break;
            }
        }

        printf("\n");
    }

    return 0;
}