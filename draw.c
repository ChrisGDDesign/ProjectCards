#include <stdlib.h>
#include "header.h"

void draw_ncards(t_cardlist *deck, t_cardlist *hand, int amount)
{
    char *card;

    while (amount > 0)
    {
        if (hand -> count == hand -> capacity)
        {
            ft_putstr(hand -> cardlist_name);
            ft_putstr(" is full\n");
            return ;
        }
        if (deck -> count <= 0)
        {
            ft_putstr(deck -> cardlist_name);
            ft_putstr(" is empty\n");
            return ;
        }
        card = ft_strdup(deck -> list[0]);
        deck -> count = remove_card_from_list(deck->list[0], deck);
        hand -> count = add_card_to_list(card, hand -> list, hand -> count);
        free(card);
        amount--;
    }
}