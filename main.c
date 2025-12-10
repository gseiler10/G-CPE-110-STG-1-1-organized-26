/*
** EPITECH PROJECT, 2025
** organized
** File description:
** main file
*/

#include "include/organized.h"
#include "lib/shell/shell.h"

int main(void)
{
    workshop_t workshop;

    workshop.list = NULL;
    workshop.next_id = 0;
    return workshop_shell(&workshop);
}
