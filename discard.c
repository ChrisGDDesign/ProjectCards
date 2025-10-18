#include <stdlib.h>
#include "header.h"

void discard_card(char *card, t_cardlist *src, t_cardlist *discardpile)
{
    char *tmp;

    tmp = ft_strdup(card);
    remove_card_from_list(card, src);
    add_card_to_list(tmp, discardpile -> list, discardpile -> count);
}