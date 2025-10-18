#include "header.h"
#include <stdio.h>
#include <stdlib.h>

void play_loop(void)
{
    int max_size;
    t_cards *cards;
    t_gamestates *gamestates;
    t_cardlist *deck;
    t_cardlist *hand;
    t_cardlist *discardpile;

    cards = init_cards_structs();
    if (!cards)
    {
        ft_putstr("Error init cards\n");
        return;
    }
    gamestates = malloc(sizeof(t_gamestates));
    if (!gamestates) {
        ft_putstr("Error alloc gamestates\n");
        return;
    }
    max_size = 52,
    deck = init_cardlist(max_size, "Deck");
    if (!deck)
        return;
    hand = init_cardlist(7, "Hand");
    if (!hand)
        return ;
    discardpile = init_cardlist(max_size, "DiscardPile");
    if (!discardpile)
        return ;
    //printf("Init OK, cards=%p\n", (void*)cards);
    ft_putstr("--Adding 5 cards to Deck--\n");
    add_ncard_to_list(deck, cards, 5);
    ft_putstr("--Deck--\n");
    display_cardlist(cards, deck -> list);
    ft_putstr("--Shuffle Deck--\n");
    shuffle(deck);
    ft_putstr("--Deck--\n");
    display_cardlist(cards, deck -> list);
    ft_putstr("--Draw 3 cards--\n");
    draw_ncards(deck, hand, 3);
    ft_putstr("--Deck--\n");
    display_cardlist(cards, deck -> list);
    ft_putstr("--Hand--\n");
    display_cardlist(cards, hand -> list);
    ft_putstr("--Discarding first card--\n");
    discard_card(hand -> list[0], hand, discardpile);
    ft_putstr("--DiscardPile--\n");
    display_cardlist(cards, discardpile -> list);

    return ;
}