/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppousser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 13:46:07 by ppousser          #+#    #+#             */
/*   Updated: 2026/01/22 16:32:27 by ppousser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stddef.h>
//#include <unistd.h>

char	*ft_strrchr(const char *s, int c)
{
	const char	*final;
	int			i;

	i = 0;
	final = NULL;
	while (s[i] != '\0')
	{
		if (s[i] == (unsigned char)c)
			final = &s[i];
		i++;
	}
	if (c == '\0')
		final = &s[i];
	return ((char *) final);
}
/*
int	main(void)
{
	char	s[]="iavlhavdfa\0";
	int	c;
	char 	*res;

	c = 118;
	res = ft_strrchr(s, c);
	write(1, res, 4);
}*/
