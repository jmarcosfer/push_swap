/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olana-vi <olana-vi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 12:17:16 by olana-vi          #+#    #+#             */
/*   Updated: 2026/11/30 14:10:16 by olana-vi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char *argv[])
{
	int	i;
	int	stack[argc - 1];

	i = 1;
	if (argc > 1)
	{
		while (i != argc)
		{
			stack[i - 1] = ft_atoi(argv[i]);
			i++;
		}
		stack[i - 1] = '\0';
		push_swap(stack, argc - 1);
	}
	else
		return (1);
	return (0);
}
