/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser_opt.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olana-vi <olana-vi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:46:50 by olana-vi          #+#    #+#             */
/*   Updated: 2026/12/18 14:46:13 by olana-vi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int strat_select(char *str)
{
    static int i;
    static int j;
    
    i = 1;
    j = 1;
    if (ft_strcmp(str, "--simple") > 0 && i == 1)
        i=2;
    else if (ft_strcmp(str, "--medium") > 0 && i == 1)
        i=3;
    else if (ft_strcmp(str, "--complex") > 0 && i == 1)
        i=4;
    else if (ft_strcmp(str, "--adaptive") > 0 && i == 1)
        i=5;
    else if (ft_strcmp(str, "--bench") > 0 && j == 1)
        j=10;
    return (i * j);
}