/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppousser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/14 15:36:10 by ppousser          #+#    #+#             */
/*   Updated: 2026/01/23 10:58:38 by ppousser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>
#include "libft.h"
#include <stdlib.h>

static size_t	ft_count(const char *s1, char const *set)
{
	int		i;
	size_t	count;

	i = 0;
	count = 0;
	while ((s1[i] != '\0') && (ft_strchr(set, s1[i]) != NULL))
	{
		count++;
		i++;
	}
	return (count);
}

static size_t	ft_rvs_count(const char *s1, const char *set)
{
	int		i;
	size_t	rvs_count;
	int		tot_len;

	i = 1;
	rvs_count = 0;
	tot_len = ft_strlen(s1);
	while ((i <= tot_len) && (ft_strchr(set, s1[tot_len - i]) != NULL))
	{
		rvs_count++;
		i++;
	}
	return (rvs_count);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*res;
	size_t	count;
	size_t	rvs_count;

	if (!s1 || !set)
		return (NULL);
	count = ft_count(s1, set);
	rvs_count = ft_rvs_count(s1, set);
	if ((count + rvs_count) > ft_strlen(s1))
	{
		res = ft_calloc(1, 1);
		return (res);
	}
	res = ft_substr(s1, count, (ft_strlen(s1) - (count + rvs_count)));
	return (res);
}
