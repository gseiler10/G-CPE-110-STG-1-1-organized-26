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
    const char *type_name;

    (void)args;
    while (current) {
        type_name = get_type_name(current->type);
        if (!type_name || !current->name) {
            current = current->next;
            continue;
        }
        my_putstr(type_name);
        my_putstr(" n°");
        my_put_nbr(current->id);
        my_putstr(" - \"");
        my_putstr(current->name);
        my_putstr("\"\n");
        current = current->next;
    }
    return 0;
}
