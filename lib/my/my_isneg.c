/*
** EPITECH PROJECT, 2023
** B-CPE-100-LYN-1-1-cpoolday04-elias.pujol-hering
** File description:
** my_stra.c
*/
#include <unistd.h>
int my_isneg(int ent)
{
    if (ent < 0) {
        write(1, "N", 1);
    } else {
        write(1, "P", 1);
    }
}
