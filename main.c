/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olana-vi <olana-vi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 12:17:16 by olana-vi          #+#    #+#             */
/*   Updated: 2026/12/17 15:13:31 by olana-vi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char *argv[])
{
	int	i;
	int	j;
	int	*array;
	t_list	*stack;
	t_list	*head;

	i = 1;
	j = 0;
	if (argc > 1)
	{
		while (argv[i])
		{
			if (argv[i][0] == '-' && argv[i][1] == '-')
				strat_select(argv[j]);
			else
			{
				if (check_num(argv[i]) != 0)
					return (1);
				if (i == 1)
				{
					stack = ft_lstnew(ft_atoi(argv[1]));
					head = stack;
				}
				array = get_numbers(argv[i]);
				while (array[j])
				{
					stack->next = ft_lstnew(array[j]);
					stack = stack->next;
					j++;
				}
			}
			i++;
		}
		stack->next = NULL;
		push_swap(head);
	}
	else
		return (1);
	return (0);
}

