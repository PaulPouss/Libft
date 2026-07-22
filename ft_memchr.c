/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppousser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 10:50:53 by ppousser          #+#    #+#             */
/*   Updated: 2026/01/22 16:02:52 by ppousser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stddef.h>
//#include <stdio.h>
//#include <stdlib.h>

void	*ft_memchr(const void *s, int c, size_t n)
{
	long unsigned int	i;
	const unsigned char	*res;
	const unsigned char	*change;

	change = s;
	i = 0;
	res = NULL;
	while (i < n)
	{
		if (change[i] == (unsigned char)c)
		{
			res = &change[i];
			return ((void *) res);
		}
		i++;
	}
	return ((void *) res);
}
/*
int	main(void)
{
	char	*s;
	char	c;

	s = malloc(4);
	s[0] = 'm';
	s[1] = 'o';
	s[2] = 'f';
	s[3] = '\0';
	c = 'm';
	printf("%p\n", s);
	printf("%s\n", (char *)ft_memchr(s, c, 8));
	return (0);
}*/
