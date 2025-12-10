/*
** EPITECH PROJECT, 2025
** my_ls
** File description:
** my
*/

#include <stdbool.h>
#include <dirent.h>
#include <sys/stat.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>
#include <time.h>
#include <grp.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <stdarg.h>
#ifndef ORGANIZED_H_
    #define ORGANIZED_H_

typedef enum hardware_type_e {
    ACTUATOR,
    DEVICE,
    PROCESSOR,
    SENSOR,
    WIRE
} hardware_type_t;

typedef struct hardware_s {
    int id;
    hardware_type_t type;
    char *name;
    struct hardware_s *next;
} hardware_t;

typedef struct workshop_s {
    hardware_t *list;
    int next_id;
} workshop_t;

hardware_type_t get_type(const char *str);
const char *get_type_name(hardware_type_t type);
char *my_strdup(const char *src);
hardware_t *create_hardware(int id, hardware_type_t type, const char *name);

#endif
