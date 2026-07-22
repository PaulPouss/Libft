/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppousser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 12:00:26 by ppousser          #+#    #+#             */
/*   Updated: 2026/01/27 11:59:36 by ppousser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stddef.h>
#include "libft.h"
#include <stdio.h>
/*
static int	compare(const char *big, const char *little, int len, int i)
{
	int	temp;

	temp = 0;
	while ((i < len) && (big[i + temp] == little[temp])
		&& (little[temp] != '\0'))
	{
		temp++;
	}
	if ((i < len) && (little[temp] == '\0'))
		return (1);
	else
		return (0);
}
*/
char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	const char			*res;
	long unsigned int	i;
	size_t				size;

	i = 0;
	size = ft_strlen(little);
	if (little[i] == '\0')
		return ((char *)big);
	else
	{
		while ((size + i) <= len)
		{
			if (big[i] == little[0])
			{
				if (ft_strncmp(&big[i], little, size) == 0)
				{
					res = &big[i];
					return ((char *)res);
				}
			}
			i++;
		}
		return (NULL);
	}
}
/*
int	main(void)
{
	char	big[] = "hello bad world\0";
	char	little[] = "bad\0";

	printf("%s\n", ft_strnstr(big, little, 2));
	return(0);
}*/
