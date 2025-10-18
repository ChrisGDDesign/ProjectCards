#ifndef HEADER_H
#define HEADER_H
#include <stddef.h>

//STRUCTS
typedef struct GAMESTATES{
    char **deck;
    int deck_capacity;
    int deck_count;
}t_gamestates;

typedef struct CARDS{
    char *card_name;
    char **card_display;
}t_cards;

typedef struct CARDLIST{
    char** list;
    char *cardlist_name;
    int count;
    int capacity;
}t_cardlist;

typedef struct COMMANDS{
    char *user_actions;
    char *actions;
}t_commands;

//FUNCTIONS
char *get_cards_buffer(void);
int count_cards_keys(char *buffer);
//void display_cards(t_cards *cards, int amount);
void play_loop(void);
t_cards *init_cards_structs(void);
t_cardlist *init_cardlist(int capacity, char *name);
void display_cardlist(t_cards *cards, char **list);
int add_card_to_list(char *card, char **list, int count);
void add_ncard_to_list(t_cardlist *cardlist, t_cards *cards, int amount);
int remove_ncard_from_list(t_cardlist *cardlist, t_cards *cards, int amount);
int remove_card_from_list(char *card, t_cardlist *cardlist);
void shuffle(t_cardlist *cardlist);
int generate_random_number(int max);
char *pick_random_card(t_cards *cards);
char *pick_random_card_in_list(t_cardlist *cardlist);
void draw_ncards(t_cardlist *deck, t_cardlist *hand, int amount);
void discard_card(char *card, t_cardlist *src, t_cardlist *discardpile);

//UTILS
char *ft_strstr(char *mainstr, char *substr);
int ft_strlen(const char *str);
char *ft_strncpy(char *dest, char *src, size_t length);
char *ft_strtrim(char *str, size_t size);
void ft_putstr(char *str);
char *ft_strdup(const char *src);
int ft_strcmp(char *str1, char *str2);
void free_cur_cards(t_cards *cards, int i);
int count_lines(char *str);
#endif