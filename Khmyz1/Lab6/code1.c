#include <stdio.h>

int main(void)
{
    int total = 0, n = 1;
    int journal = 6;   // впишіть свій номер у журналі

    while (n <= 100)
    {
        if (n == journal || n == 33)
        {
            n++;
            continue;
        }
        total += n++;
    }

    printf("Result without %d and 33: %d\n", journal, total);
    return 0;
}