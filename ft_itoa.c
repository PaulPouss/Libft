/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppousser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/19 11:46:49 by ppousser          #+#    #+#             */
/*   Updated: 2026/01/21 10:51:21 by ppousser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdlib.h>
#include "libft.h"

char	*condition(int n)
{
	char	*res;

	res = NULL;
	if (n == 0)
	{
		res = ft_strdup("0");
		return (res);
	}
	else if (n == INT_MIN)
	{
		res = ft_strdup("-2147483648");
		return (res);
	}
	else
	{
		res = NULL;
		return (res);
	}
}

size_t	memsize(int n)
{
	size_t	size;

	size = 1;
	if (n < 0)
	{
		n = n * (-1);
		size++;
	}
	while (n >= 10)
	{
		size++;
		n = n / 10;
	}
	return (size);
}

char	*ft_itoa(int n)
{
	size_t	size;
	size_t	i;
	char	*res;

	i = 1;
	if (n == 0 || n == INT_MIN)
	{
		res = condition(n);
		return (res);
	}
	size = memsize(n);
	res = ft_calloc((size + 1), sizeof(char));
	if (n < 0)
	{
		n = n * (-1);
	}
	while (size >= i)
	{
		res[size - i] = (n % 10) + '0';
		i++;
		n = n / 10;
	}
	if (res[0] == '0')
		res[0] = '-';
	return (res);
}
