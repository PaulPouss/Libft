/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppousser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 11:31:12 by ppousser          #+#    #+#             */
/*   Updated: 2026/01/22 16:17:46 by ppousser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stddef.h>
//#include <stdio.h>

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	long unsigned int	i;
	const unsigned char	*s3;
	const unsigned char	*s4;
	unsigned int		res;

	i = 0;
	s3 = (unsigned char *)s1;
	s4 = (unsigned char *)s2;
	while (i < n)
	{
		if (s3[i] != s4[i])
		{
			res = s3[i] - s4[i];
			return (res);
		}
		i++;
	}
	return (0);
}
/*
int	main(void)
{
	char	s1[]= "Hello world\0";
	char	s2[]= "Hello wrldgsg0";
	
	printf("%d\n", ft_memcmp(s1, s2, 8));
	return(0);
}
*/
