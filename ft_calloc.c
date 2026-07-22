/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppousser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/14 09:14:13 by ppousser          #+#    #+#             */
/*   Updated: 2026/02/02 10:35:36 by ppousser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

void	*ft_calloc(size_t nmemb, size_t size)
{
	unsigned char	*res;
	size_t			i;

	i = 0;
	if (nmemb * size == 0)
		return (malloc(1));
	if (nmemb > (SIZE_MAX / size))
		return (NULL);
	res = malloc((nmemb * size));
	if (!res)
		return (NULL);
	while (i < (size * nmemb))
	{
		res[i] = 0;
		i++;
	}
	return ((void *)res);
}
/*
int	main(void)
{
	char	*tab;
	size_t	i;
	
	i = 0;
	tab = ft_calloc(5, sizeof(char));
	if (tab == NULL)
	{
		printf("rate\n");
		return (1);
	}
	while (i < 5)
	{
		printf("%c\n", tab[i]);
		i++;
	}
	free(tab);
	tab = NULL;
	return(0);
}*/
