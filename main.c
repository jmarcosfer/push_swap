/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olana-vi <olana-vi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 12:17:16 by olana-vi          #+#    #+#             */
/*   Updated: 2026/12/15 14:18:07 by olana-vi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char *argv[])
{
	int	i;
	//int	j;
	t_list	*stack;
	t_list	*head;

	i = 2;
	//j = 0;
	if (argc > 1)
	{
		//while (argv[j])
		//{
			//if (argv[j][0] == '-' && argv[j][1] == '-')
			//	strat_select(argv[j]);
			//j++;
		//}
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
