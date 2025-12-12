/*
** EPITECH PROJECT, 2025
** organized
** File description:
** del function
*/

#include "../include/organized.h"
#include "../include/my.h"
#include "../lib/shell/shell.h"

void print_deleted(hardware_t *hw)
{
    const char *type_name = get_type_name(hw->type);

    if (!type_name || !hw->name)
        return;
    my_putstr(type_name);
    my_putstr(" n°");
    my_put_nbr(hw->id);
    my_putstr(" \"");
    my_putstr(hw->name);
    my_putstr("\" deleted.\n");
}

int my_atoi(const char *str)
{
    int result = 0;
    int i = 0;
    int digit_count = 0;

    if (!str)
        return -1;
    while (str[i] == ' ')
        i++;
    while (str[i] >= '0' && str[i] <= '9') {
        result = result * 10 + (str[i] - '0');
        i++;
        digit_count++;
    }
    if (digit_count == 0)
        return -1;
    return result;
}

void remove_hardware(hardware_t **list, hardware_t *current, hardware_t *prev)
{
    if (prev == NULL)
        *list = current->next;
    else
        prev->next = current->next;
    print_deleted(current);
    free(current->name);
    free(current);
}

int find_and_delete(workshop_t *workshop, int id)
{
    hardware_t *current = workshop->list;
    hardware_t *prev = NULL;

    if (id < 0)
        return 84;
    while (current) {
        if (current->id == id) {
            remove_hardware(&workshop->list, current, prev);
            return 0;
        }
        prev = current;
        current = current->next;
    }
    return 84;
}

int del(void *data, char **args)
{
    workshop_t *workshop = (workshop_t *)data;
    int i = 1;
    int id_to_del;

    if (!args || !args[1])
        return 84;
    while (args[i]) {
        if (my_strcmp(args[i], ",") == 0) {
            i++;
            continue;
        }
        id_to_del = my_atoi(args[i]);
        if (id_to_del < 0)
            return 84;
        if (find_and_delete(workshop, id_to_del) == 84) {
            return 84;
        }
        i++;
    }
    return 0;
}
