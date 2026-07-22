/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppousser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 14:22:32 by ppousser          #+#    #+#             */
/*   Updated: 2026/01/29 18:36:24 by ppousser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"
#include <stdlib.h>

static int	ft_count_iteration_c(const char *s, char c)
{
	int	i;
	int	count_word;

	count_word = 0;
	i = 0;
	while (s[i] != '\0')
	{
		if (s[i] != c && ((i == 0) || (s[i - 1] == c)))
			count_word++;
		i++;
	}
	return (count_word);
}

static char	**fill(char const *s, char c, char **res, int ind)
{
	unsigned int	i;
	unsigned int	j;

	i = 0;
	while (s[i] != '\0')
	{
		if (s[i] != c && ((i == 0) || (s[i - 1] == c)))
		{
			j = i;
			while (s[j] != c)
				j++;
			res[ind] = (char *)ft_substr((char *)s, i, (j - i));
			if (!res[ind])
			{
				ind = 0;
				while (res[ind])
					free(res[ind++]);
				free (res);
				return (NULL);
			}
			ind++;
		}
		i++;
	}
	return (res);
}

char	**ft_split(char const *s, char c)
{
	char	**res;
	size_t	count_word;

	if (!s)
		return (NULL);
	count_word = ft_count_iteration_c(s, c);
	res = ft_calloc(count_word + 1, sizeof(char *));
	if (!res)
		return (NULL);
	count_word = 0;
	res = fill(s, c, res, count_word);
	return (res);
}
