/*
** EPITECH PROJECT, 2024
** B-CPE-210-LYN-2-1-solostumper01-florian.reynaud
** File description:
** main
*/

#include "../include/my.h"
#include "../include/mylist.h"
#include "../include/countwords.h"
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

static int is_separator(char c)
{
    if (c == '\t' || c == ' ')
        return 1;
    return 0;
}

static void create_new_word(linked_list_t **word_list, char *word)
{
    word_t *new_word = malloc(sizeof(word_t));

    new_word->word = my_strdup(word);
    new_word->nb_word = 1;
    push_to_list(word_list, new_word);
}

static void add_word(linked_list_t **word_list, char *word)
{
    linked_list_t *node = *word_list;
    word_t *word_to_cmp;

    if (word[0] == '\0')
        return;
    while (node != NULL){
        word_to_cmp = (word_t *)node->data;
        if (my_strcmp(word_to_cmp->word, word) == 0){
            word_to_cmp->nb_word = word_to_cmp->nb_word + 1;
            return;
        }
        node = node->next;
    }
    create_new_word(word_list, word);
}

static void final_print(linked_list_t *node)
{
    word_t *word;

    if (node != NULL){
        word = (word_t *)node->data;
        final_print(node->next);
        printf("%s: %d\n", word->word, word->nb_word);
    }
}

void delete_list(linked_list_t **begin)
{
    linked_list_t *current = *begin;
    linked_list_t *next;
    word_t *word;

    while (current != NULL){
        next = current->next;
        word = (word_t *)current->data;
        free(word->word);
        free(word);
        free(current);
        delete_node(begin, NULL, next);
        current = next;
    }
}

int countwords(char *str)
{
    linked_list_t *word_list = NULL;
    char *word = malloc(my_strlen(str) + 1);

    word[0] = '\0';
    for (int i = 0; str[i] != '\0'; i++) {
        if (is_separator(str[i])) {
            add_word(&word_list, word);
            word[0] = '\0';
        } else {
            my_str_add(word, str[i]);
        }
    }
    add_word(&word_list, word);
    final_print(word_list);
    free(word);
    delete_list(&word_list);
    return 0;
}

int main(int ac, char **av)
{
    if (ac == 1){
        printf("\n");
        return 0;
    }
    if (ac > 2)
        return 84;
    return countwords(av[1]);
}
