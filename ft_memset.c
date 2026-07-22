/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppousser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 11:30:05 by ppousser          #+#    #+#             */
/*   Updated: 2026/01/14 12:22:39 by ppousser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stddef.h>
//#include <stdio.h>

void	*ft_memset(void *s, int c, size_t n)
{
	size_t	i;
	char	*temp;

	i = 0;
	temp = s;
	while (i < n)
	{
		temp[i] = c;
		i++;
	}
	return (temp);
}
/*
int	main(void)
{
	char	s[] = "AAAAAAAAAAAAAAA";
	int	c;

	c = 66;
	printf("%s\n", s);
	ft_memset(s, c, 5);
	printf("%s\n",  s);
	return (0);
}*/
