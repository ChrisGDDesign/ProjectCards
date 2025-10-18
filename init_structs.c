#include "header.h"
#include <stdlib.h>

t_cardlist *init_cardlist(int capacity, char *name)
{
    t_cardlist *cardlist;
    
    cardlist = malloc(sizeof(t_cards));
    if (!cardlist)
        return (NULL);
    cardlist->list = malloc(sizeof(char *) * (capacity + 1));
    if (!cardlist->list)
    {
        free(cardlist);
        return (NULL);
    }
    cardlist -> list[0] = NULL;
    cardlist -> cardlist_name = name;
    cardlist -> count = 0;
    cardlist -> capacity = capacity;
    return (cardlist);
}