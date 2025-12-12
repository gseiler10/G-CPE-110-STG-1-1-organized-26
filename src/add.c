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
    const char *type_name = get_type_name(type);

    if (!type_name || !name)
        return;
    my_putstr(type_name);
    my_putstr(" n°");
    my_put_nbr(id);
    my_putstr(" \"");
    my_putstr(name);
    my_putstr("\" added.\n");
}

int add_one_hardware(workshop_t *workshop, char *type_str, char *name_str)
{
    hardware_type_t type = get_type(type_str);
    hardware_t *new;

    if (type < 0 || !name_str)
        return 84;
    new = create_hardware(workshop->next_id, type, name_str);
    if (!new)
        return 84;
    new->next = workshop->list;
    workshop->list = new;
    print_added(type, workshop->next_id, name_str);
    workshop->next_id++;
    return 0;
}

int add(void *data, char **args)
{
    workshop_t *workshop = (workshop_t *)data;
    int i = 1;

    if (!args || !args[1])
        return 84;
    while (args[i]) {
        if (my_strcmp(args[i], ",") == 0) {
            i++;
            continue;
        }
        if (!args[i + 1] || my_strcmp(args[i + 1], ",") == 0)
            return 84;
        if (add_one_hardware(workshop, args[i], args[i + 1]) == 84)
            return 84;
        i += 2;
    }
    return 0;
}
