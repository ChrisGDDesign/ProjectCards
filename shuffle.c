#include "header.h"
#include <stdlib.h>

void shuffle(t_cardlist *cardlist)
{
    int i;
    int random;
    char *tmp;

    i = cardlist-> count - 1;
    while (i > 0)
    {
        random = generate_random_number(i + 1);
        tmp = cardlist -> list[i];
        cardlist -> list[i] = cardlist -> list[random];
        cardlist -> list[random] = tmp;
        i--;
    }
}