/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olana-vi <olana-vi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 12:06:07 by olana-vi          #+#    #+#             */
/*   Updated: 2026/12/18 13:18:43 by olana-vi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int check_num(char *str)
{
    int i;

    i = 0;
    while(str[i])
    {
        if (ft_isdigit(str[i]) == 0 && ft_isspace(str[i]) == 0
        && str[i] != '+' && str[i] != '-')
            return (1);
        i++;
    }
    return (0);
}

int *get_numbers(char *str)
{
    int i;
    size_t digits;
    int *res;

    i = 0;
    digits = 0;
    while (str[i++])
        digits += ft_isdigit(str[i]);
    if (digits != ft_strlen(str))
        return (from_str(str));
    else if (!ft_isspace(str[0]))
    {
        res = malloc(sizeof(int) * i);
        if (!res)
            return(NULL);
        res[0] = atoi(str);
        return (res);
    }
    return (NULL);
} 

int *from_str(char *str)
{
    int i;
    char **array;
    int *res;
    
    i = 0;
    array = ft_split(str, ' ');
    while (array[i])
        i++;
    res = malloc((sizeof(int) * i) + 1);
    if (!res)
        return (NULL);
    i = 0;
    while (array[i])
    {
        res[i] = atoi(array[i]);
        i++;
    }
    return (res);
}

int check_repeated(t_list *list, int num)
{
    while (list)
    {
        if (list->content == num)
            return (1);
        list = list->next;
    }
    return (0);
}
