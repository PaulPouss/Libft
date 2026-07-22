/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppousser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 11:09:21 by ppousser          #+#    #+#             */
/*   Updated: 2026/01/14 11:47:37 by ppousser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

int	ft_isdigit(int c)
{
	if (48 <= c && c <= 57)
		return (1);
	else
		return (0);
}
/*
int	main(void)
{
	char	c;
	char test;

	c = 'G';
	test = ft_isdigit(c) + '0';
	write (1, &test, 1);
}*/
