/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppousser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 13:49:51 by ppousser          #+#    #+#             */
/*   Updated: 2026/01/23 11:28:59 by ppousser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>
#include "libft.h"

int	ft_atoi(const char *nptr)
{
	long int	res;
	long int	i;
	long int	sign;

	res = 0;
	i = 0;
	sign = 1;
	while (nptr[i] == ' ' || ((nptr[i] <= 13) && (nptr[i] >= 9)))
		i++;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			sign = -1;
		i++;
	}
	while (nptr[i] != '\0' && ((nptr[i] >= '0') && (nptr[i] <= '9')))
	{
		res = (res * 10) + (nptr[i] - '0');
		i++;
		if ((res * sign) > 2147483647 || (res * sign) < -2147483648)
			return (0);
	}
	return (res * sign);
}
