/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmarcos <jmarcos@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 12:17:16 by olana-vi          #+#    #+#             */
/*   Updated: 2026/12/18 13:37:35 by jmarcos          ###   ########.fr       */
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
			printf("ARGUMENTO: %s\n", argv[i]);
			if (argv[i][0] == '-' && argv[i][1] == '-')
				strat_select(argv[j]);
			else
			{
				if (check_num(argv[i]) == 1)
					return (1);
				array = get_numbers(argv[i]);
				while (array[j])
				{
					if (i == 1 && j == 0)
					{
						stack = ft_lstnew(array[j]);
						head = stack;
					}
					else
					{
						if (check_repeated(head, array[j]))
							return(1);
						stack->next = ft_lstnew(array[j]);
						stack = stack->next;
					}
					j++;
				}
				j = 0;
			}
			i++;
		}
		stack->next = NULL;
		printf("Disorder: %.1f%%\n", disorder(head));
		push_swap(head);
	}
	else
		return (1);
	return (0);
}

