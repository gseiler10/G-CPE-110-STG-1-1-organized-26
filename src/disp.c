/*
** EPITECH PROJECT, 2025
** G-CPE-110-STG-1-1-organized-26
** File description:
** disp
*/

#include "../include/organized.h"
#include "../include/my.h"
#include "../lib/shell/shell.h"

int disp(void *data, char **args)
{
    workshop_t *workshop = (workshop_t *)data;
    hardware_t *current = workshop->list;

    (void)args;
    while (current) {
        my_putstr(get_type_name(current->type));
        my_putstr(" n°");
        my_put_nbr(current->id);
        my_putstr(" - \"");
        my_putstr(current->name);
        my_putstr("\"\n");
        current = current->next;
    }
    return 0;
}
