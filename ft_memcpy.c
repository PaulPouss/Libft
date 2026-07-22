/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppousser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 11:43:09 by ppousser          #+#    #+#             */
/*   Updated: 2026/01/27 11:59:57 by ppousser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stddef.h>
//#include <stdio.h>

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t				i;
	unsigned char		*desti;
	const unsigned char	*sorc;

	i = 0;
	if (!dest && !src)
		return (0);
	desti = (unsigned char *)dest;
	sorc = (const unsigned char *)src;
	while (i < n)
	{
		desti[i] = sorc[i];
		i++;
	}
	return (dest);
}
/*
int	main(void)
{
	char	src[] = "Hello world";
	char	dest[] = "            prout";

	ft_memcpy(dest, src, 11);
	printf("%s\n", dest);
	return(0);
}*/
