/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tdhenain <tdhenain@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 11:48:12 by tdhenain          #+#    #+#             */
/*   Updated: 2025/11/12 11:48:12 by tdhenain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

void	ft_strncpy(char *dst, const char *src, size_t size)
{
	size_t	i;

	if (!src)
		return ;
	if (size == 0)
		return ;
	i = 0;
	while (src[i] && i < size - 1)
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
}

int	check(unsigned long long nb, const char *nptr, int sign, int signcount)
{
	if (!(*nptr >= '0' && *nptr <= '9'))
		return (0);
	if (nb * 10 + (*nptr - '0') > 2147483647 && sign == 1)
		return (0);
	if (nb * 10 + (*nptr - '0') > 2147483648 && sign == -1)
		return (0);
	if (signcount > 1)
		return (0);
	return (1);
}

int	ft_atoi(int *numb, const char *nptr)
{
	unsigned long long	nb;
	int					sign;
	int					signcount;

	nb = 0;
	sign = 1;
	signcount = 0;
	while (*nptr == 32 || (*nptr >= 9 && *nptr <= 13))
		nptr++;
	while (*nptr == '+' || *nptr == '-')
	{
		if (*nptr == '-')
			sign = -1;
		nptr++;
		signcount++;
	}
	while (*nptr)
	{
		if (!check(nb, nptr, sign, signcount))
			return (0);
		nb = nb * 10 + (*nptr - '0');
		nptr++;
	}
	*numb = nb * sign;
	return (1);
}
