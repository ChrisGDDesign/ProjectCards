#include <stdlib.h>
#include <stdio.h>
#include "header.h"

char *get_cards_buffer(void)
{
    FILE* file;
    long size;
    char *cards_buffer;

    //printf("Début get_cards_buffer\n");
    //Open file
    file = fopen("cards.txt","r");
    if (file == NULL)
    {
        perror("Error opening file failed");
        return (NULL);
    }
    //Get file size
    fseek(file, 0, SEEK_END);
    size = ftell(file);
    rewind(file);
    //Malloc buffer
    cards_buffer = malloc((size_t)size + 1);
    if(!cards_buffer)
    {
        fclose(file);
        return (NULL);
    }
    //Fill buffer
    if (fread(cards_buffer, 1, size, file) != size)
    {
        //ft_putstr("DEBUG: fread < size returned NULL\n");
        fclose(file);
        return (NULL);
    }
    cards_buffer[size] = '\0';
    fclose(file);
    return (cards_buffer);
}

int count_cards_keys(char *str)
{
    char *pos;
    int count;

    count = 0;
    pos = str;
    while ((pos = ft_strstr(pos, "END")) != NULL)
    {
        count++;
        pos += 1;
    }
    return (count);
}