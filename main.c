/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olana-vi <olana-vi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 12:17:16 by olana-vi          #+#    #+#             */
/*   Updated: 2026/12/03 13:10:33 by olana-vi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char *argv[])
{
	int	i;
	t_list	*stack;
	t_list	*head;

	i = 2;
	if (argc > 1)
	{
		stack = ft_lstnew(ft_atoi(argv[1]));
		head = stack;
		while (i < argc)
		{
			stack->next = ft_lstnew(ft_atoi(argv[i]));
			i++;
			stack = stack->next;
		}
		stack->next = NULL;
		push_swap(head);
	}
	else
		return (1);
	return (0);
}
