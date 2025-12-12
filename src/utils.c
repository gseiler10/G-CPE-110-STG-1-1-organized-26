/*
** EPITECH PROJECT, 2025
** organized
** File description:
** utils functions
*/

#include "../include/organized.h"
#include "../include/my.h"

hardware_type_t get_type(const char *str)
{
    if (!str)
        return -1;
    if (my_strcmp(str, "ACTUATOR") == 0)
        return ACTUATOR;
    if (my_strcmp(str, "DEVICE") == 0)
        return DEVICE;
    if (my_strcmp(str, "PROCESSOR") == 0)
        return PROCESSOR;
    if (my_strcmp(str, "SENSOR") == 0)
        return SENSOR;
    if (my_strcmp(str, "WIRE") == 0)
        return WIRE;
    return -1;
}

const char *get_type_name(hardware_type_t type)
{
    if (type == ACTUATOR)
        return "ACTUATOR";
    if (type == DEVICE)
        return "DEVICE";
    if (type == PROCESSOR)
        return "PROCESSOR";
    if (type == SENSOR)
        return "SENSOR";
    if (type == WIRE)
        return "WIRE";
    return NULL;
}

char *my_strdup(const char *src)
{
    char *dest;
    int i = 0;
    int len;

    if (!src)
        return NULL;
    len = my_strlen(src);
    dest = malloc(sizeof(char) * (len + 1));
    if (!dest)
        return NULL;
    while (src[i]) {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
    return dest;
}

hardware_t *create_hardware(int id, hardware_type_t type, const char *name)
{
    hardware_t *new = malloc(sizeof(hardware_t));

    if (!new)
        return NULL;
    new->id = id;
    new->type = type;
    new->name = my_strdup(name);
    if (!new->name) {
        free(new);
        return NULL;
    }
    new->next = NULL;
    return new;
}
