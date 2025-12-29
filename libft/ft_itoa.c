/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/24 13:29:09 by hsamira           #+#    #+#             */
/*   Updated: 2024/11/30 11:39:21 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*transforme un entier (type int)
en une chaine de caracteres (type char).*/

#include "libft.h"

char		*ft_strdup(const char *s);

static int	ft_len(int n)
{
	int		len;
	long	nb;

	len = 0;
	nb = n;
	if (nb < 0)
	{
		nb = -nb;
		len++;
	}
	while (nb > 0)
	{
		nb = nb / 10;
		len++;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	char	*str;
	long	nb;
	int		len;

	if (n == 0)
		return (ft_strdup("0"));
	len = ft_len(n);
	str = malloc(sizeof(char) * (len + 1));
	if (!str)
		return (NULL);
	nb = n;
	if (nb < 0)
	{
		str[0] = '-';
		nb = -nb;
	}
	str[len] = '\0';
	while (nb > 0)
	{
		str[--len] = (nb % 10) + '0';
		nb = nb / 10;
	}
	return (str);
}
/*int	main(void)
{
	char	*str = ft_itoa(-12225587);
	printf("%s\n", str);
	free(str);
}*/