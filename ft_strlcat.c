/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppousser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 12:19:35 by ppousser          #+#    #+#             */
/*   Updated: 2026/01/27 11:56:31 by ppousser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stddef.h>
#include <stdio.h>
#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t		i;
	size_t		final;
	size_t		size_src;
	size_t		size_dst;

	i = 0;
	size_src = ft_strlen(src);
	final = ft_strlen(dst);
	size_dst = ft_strlen(dst);
	if (final >= size)
		return (size + size_src);
	while (final < (size - 1) && src[i] != '\0')
	{
		dst[final] = src[i];
		i++;
		final++;
	}
	dst[final] = '\0';
	return (size_dst + size_src);
}
/*
int	main(void)
{
	char	src[] = " Mundo";
       	char    dest[] = "Hola";


	printf("%d\n", (int)ft_strlcat(dest, src, 8));
	printf("%s\n", dest);
	return(0);
}*/
