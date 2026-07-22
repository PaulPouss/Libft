/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppousser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 11:47:58 by ppousser          #+#    #+#             */
/*   Updated: 2026/01/27 11:57:10 by ppousser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stddef.h>
//#include <stdio.h>

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t		i;
	const char	*sorc;
	char		*desti;

	i = 0;
	sorc = src;
	desti = dest;
	if (src > dest)
	{
		while (i < n)
		{
			desti[i] = sorc[i];
			i++;
		}
	}
	else if (src < dest)
	{
		i = 1;
		while (i <= n)
		{
			desti[n - i] = sorc[n - i];
			i++;
		}
	}
	return (desti);
}
/*
int	main(void)
{
	char	src[] = "hello world";
	char	dest[] = "            ";

	ft_memmove(dest, src, 11);
	printf("%s\n", dest);
	return (0);
}*/
