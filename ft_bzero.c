/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppousser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 11:40:22 by ppousser          #+#    #+#             */
/*   Updated: 2026/01/22 12:46:57 by ppousser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
#include <stddef.h>

void	ft_bzero(void *s, size_t n)
{
	size_t	i;
	char	*change;

	change = (char *) s;
	i = 0;
	while (i < n)
	{
		change[i] = '\0';
		i++;
	}
}
/*
int	main(void)
{
	char	s[] = "dvldjnfv";

	ft_bzero(s, 5);

	printf("%s\n", s);
	return(0);
}*/
