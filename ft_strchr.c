/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppousser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 13:37:53 by ppousser          #+#    #+#             */
/*   Updated: 2026/01/22 16:26:56 by ppousser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stddef.h>
//#include <stdio.h>

char	*ft_strchr(const char *s, int c)
{
	const char	*fin;
	int			i;

	i = 0;
	fin = NULL;
	while (s[i] != '\0')
	{
		if (s[i] == (unsigned char)c)
		{
			fin = &s[i];
			return ((char *) fin);
		}
		i++;
	}
	if (c == '\0')
		fin = &s[i];
	return ((char *)fin);
}
/*
int	main(void)
{
	char	s[]="essaie probablement rate";
	char	*test;

	test = ft_strchr(s, 97);
	printf("%s", test);
	return(0);
}*/
