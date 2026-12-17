/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olana-vi <olana-vi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/09 12:59:45 by olana-vi          #+#    #+#             */
/*   Updated: 2026/12/17 12:32:41 by olana-vi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_word_count(const char *s, char c)
{
	int	i;
	int	words;

	i = 0;
	words = 0;
	while (s[i])
	{
		if (s[i] != c && (i == 0 || s[i - 1] == c))
			words++;
		i++;
	}
	return (words);
}

static void	ft_free(char **p)
{
	int	i;

	i = 0;
	while (p[i])
	{
		free(p[i]);
		i++;
	}
	free(p);
}

static char	*ft_fill_word(const char *s, int pos, int size)
{
	int		i;
	char	*str;

	i = 0;
	str = malloc(sizeof(char) * (size + 1));
	if (!str)
		return (NULL);
	while (i < size)
	{
		str[i] = s[pos];
		pos++;
		i++;
	}
	str[size] = '\0';
	return (str);
}

static char	**ft_check(char const *s, char c, char **p)
{
	int	i;
	int	word;
	int	pos;

	i = 0;
	word = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i])
		{
			pos = i;
			while (s[i] && s[i] != c)
				i++;
			p[word] = ft_fill_word(s, pos, (i - pos));
			if (!p[word])
			{
				ft_free(p);
				return (NULL);
			}
			word++;
		}
	}
	return (p);
}

char	**ft_split(char const *s, char c)
{
	int		i;
	char	**p;

	if (!s)
		return (NULL);
	p = ft_calloc((ft_word_count(s, c) + 1), sizeof(char *));
	if (!p)
		return (NULL);
	ft_check(s, c, p);
	i = 0;
	while (p[i])
		i++;
	p[i] = NULL;
	return (p);
}
