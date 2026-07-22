/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppousser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/14 13:41:07 by ppousser          #+#    #+#             */
/*   Updated: 2026/01/27 11:58:07 by ppousser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	i;
	char	*res;
	size_t	copy;

	i = 0;
	if (s == NULL)
		return (NULL);
	if (start >= ft_strlen(s))
	{
		res = ft_calloc(1, 1);
		return (res);
	}
	if (len > (ft_strlen(s) - start))
		copy = ft_strlen(s) - start;
	else
		copy = len;
	res = ft_calloc(copy + 1, sizeof(char));
	if (!res)
		return (NULL);
	while ((i < copy) && (s[start + i] != '\0'))
	{
		res[i] = s[start + i];
		i++;
	}
	return (res);
}
