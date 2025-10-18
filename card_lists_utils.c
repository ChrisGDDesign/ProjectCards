#include "header.h"
#include <stdlib.h>

int add_card_to_list(char *card, char **list, int count)
{
    list[count] = ft_strdup(card);
    count++;
    list[count] = NULL;
    return (count);
}

void card_not_found(char *card_name, char *list_name)
{
    ft_putstr(card_name);
    ft_putstr(" was not found in ");
    ft_putstr(list_name);
    ft_putstr("\n");
}

int remove_card_from_list(char *card, t_cardlist *cardlist)
{
    int i;

    i = 0;
    while (cardlist -> list[i] != NULL)
    {
        if (ft_strcmp(card, cardlist-> list[i]) == 0)
        {
            free(cardlist -> list[i]);
            while (cardlist -> list[i + 1] != NULL)
            {
                cardlist -> list[i] = cardlist -> list[i + 1];
                i++;
            }
            cardlist -> list[i] = NULL;
            cardlist -> count--;
            return (1);
        }
        i++;
    }
    card_not_found(card, cardlist -> cardlist_name);
    return (0);
}

int remove_ncard_from_list(t_cardlist *cardlist, t_cards *cards, int amount)
{
    char *card;
    int nb_removed;

    nb_removed = 0;
    while (amount != 0)
    {
        if (cardlist -> count > 1)
        {
            card = pick_random_card_in_list(cardlist);
            if (remove_card_from_list(card, cardlist) != 0)
                nb_removed++;
        }
        else if (cardlist -> count == 1)
        {
            card = cardlist -> list[0];
            if (remove_card_from_list(card, cardlist) != 0)
                nb_removed++;
        }
        else
        {
            ft_putstr(cardlist -> cardlist_name);
            ft_putstr(" is already empty\n");
            break;
        }
        amount--;
    }
    return (nb_removed);
}

void add_ncard_to_list(t_cardlist *cardlist, t_cards *cards, int amount)
{
    int i;
    char *card; 

    i = 0;
    while (i < amount)
    {
        if (cardlist -> count == cardlist -> capacity)
        {
            ft_putstr(cardlist -> cardlist_name);
            ft_putstr(" is full\n");
            return ;
        }
        else
        {
            card = pick_random_card(cards);
            cardlist -> count = add_card_to_list(card, cardlist -> list, cardlist -> count);
            i++;
        }
    }
}