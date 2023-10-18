/*
** EPITECH PROJECT, 2023
** B-CPE-100-LYN-1-1-cpoolday04-elias.pujol-hering
** File description:
** my_stra.c
*/

int my_strncmp(char const *s1, char const *s2, int n)
{
    int len_s1 = my_strlen(s1);
    int len_s2 = my_strlen(s2);

    for (int i = 0; (i < len_s1 || i < len_s2) && i < n ; i++) {
        if (s1[i] != s2[i])
            return s1[i] - s2[i];
    }
    return 0;
}
