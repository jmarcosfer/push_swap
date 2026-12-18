/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olana-vi <olana-vi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 12:17:16 by olana-vi          #+#    #+#             */
/*   Updated: 2026/12/18 14:55:30 by olana-vi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char *argv[])
{
	int	i;
	int	j;
	int	*array;
	int	strat;
	t_list	*stack;
	t_list	*head;

	i = 1;
	j = 1;
	if (argc > 1)
	{
		while (argv[i])
		{
			printf("ARGUMENTO: %s\n", argv[i]);
			if (argv[i][0] == '-' && argv[i][1] == '-')
				strat = strat_select(argv[i]);
			else
			{
				if (check_num(argv[i]) == 1)
					return (1);
				array = get_numbers(argv[i]);
				while (j <= array[0])
				{
					if (i == 1 && j == 1)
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
				j = 1;
			}
			i++;
		}
		stack->next = NULL;
		printf("Disorder: %.1f%%\n", disorder(head));
		push_swap(head);
		push_swap(head, strat);
	}
	else
		return (1);
	return (0);
}

