/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olana-vi <olana-vi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 13:19:35 by olana-vi          #+#    #+#             */
/*   Updated: 2026/12/18 14:48:11 by olana-vi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <stdio.h> // Habra que cambiar a printf propio

typedef struct s_list
{
	int			content;
	struct s_list	*next;
}	t_list;

int		main(int argc, char *argv[]);
int		ft_atoi(const char *nptr);
t_list	*ft_lstnew(int content);
void	push_swap(t_list *a, int strat);
char	**ft_split(char const *s, char c);
int	ft_strcmp(const char *s1, const char *s2);
size_t	ft_strlen(const char *s);
int	ft_isdigit(int c);
int	ft_isspace(int c);
int strat_select(char *str);
int check_num(char *str);
int *get_numbers(char *str);
int *from_str(char *str);
int check_repeated(t_list *list, int num);
void	*ft_calloc(size_t nmemb, size_t size);
void	ft_bzero(void *s, size_t n);
//double	disorder(t_list *a);
int		check_len(t_list *a);
void	sa(t_list **a);
void	sb(t_list **b);
void	ss(t_list **a, t_list **b);
void	pa(t_list **a, t_list **b);
void	pb(t_list **a, t_list **b);
void	ra(t_list **a);
void	rb(t_list **b);
void	rr(t_list **a, t_list **b);
void	rra(t_list **a);
void	rrb(t_list **b);
void	rrr(t_list **a, t_list **b);

#endif