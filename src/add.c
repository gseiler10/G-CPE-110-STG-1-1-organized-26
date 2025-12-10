/*
** EPITECH PROJECT, 2025
** organized
** File description:
** add function
*/

#include "../include/organized.h"
#include "../include/my.h"
#include "../lib/shell/shell.h"

void print_added(hardware_type_t type, int id, const char *name)
{
    my_putstr(get_type_name(type));
    my_putstr(" n°");
    my_put_nbr(id);
    my_putstr(" - \"");
    my_putstr(name);
    my_putstr("\" added.\n");
}

int add_one_hardware(workshop_t *workshop, char **args, int i)
{
    hardware_type_t type = get_type(args[i]);
    hardware_t *new;

    if (type == -1)
        return 84;
    new = create_hardware(workshop->next_id, type, args[i + 1]);
    if (!new)
        return 84;
    new->next = workshop->list;
    workshop->list = new;
    print_added(type, workshop->next_id, args[i + 1]);
    workshop->next_id++;
    return 0;
}

int add(void *data, char **args)
{
    workshop_t *workshop = (workshop_t *)data;
    int i = 1;

    if (!args || !args[1])
        return 84;
    while (args[i] && args[i + 1]) {
        if (add_one_hardware(workshop, args, i) == 84)
            return 84;
        i += 2;
    }
    return 0;
}
