/*
** EPITECH PROJECT, 2025
** organized
** File description:
** main file
*/

#include "../include/organized.h"
#include "../lib/shell/shell.h"

void free_workshop(workshop_t *workshop)
{
    hardware_t *current = workshop->list;
    hardware_t *next;

    while (current) {
        next = current->next;
        if (current->name)
            free(current->name);
        free(current);
        current = next;
    }
}

int main(void)
{
    workshop_t workshop;
    int ret_val;

    workshop.list = NULL;
    workshop.next_id = 0;
    ret_val = workshop_shell(&workshop);
    free_workshop(&workshop);
    return ret_val;
}
