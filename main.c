/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olana-vi <olana-vi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 12:17:16 by olana-vi          #+#    #+#             */
/*   Updated: 2026/12/01 13:09:27 by olana-vi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char *argv[])
{
	int	i;
	t_list	*stack;
	t_list	*head;

	i = 1;
	if (argc > 1)
	{
		stack->content = ft_atoi(argv[i]);
		head = stack;
		i++;
		while (i != argc)
		{
			stack->content = ft_atoi(argv[i]);
			i++;
			stack = stack->next;
		}
		stack->next = NULL;
		stack = head;
		push_swap(stack);
	}
	else
		return (1);
	return (0);
}
