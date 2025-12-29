/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/14 11:07:37 by hsamira           #+#    #+#             */
/*   Updated: 2025/02/16 16:34:08 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*Convertit une chaine de caracteres(representant
un nombre entier) en une valeur entiere de type int*/

#include "libft.h"

int	ft_isdigit(int c);

int	ft_atoi(const char *nptr)
{
	int					signe;
	int					i;
	unsigned long int	resultat;

	signe = 1;
	i = 0;
	resultat = 0;
	while ((nptr[i] == 32) || (nptr[i] >= 9 && nptr[i] <= 13))
		i++;
	if (nptr[i] == '-')
	{
		signe = -1;
		i++;
	}
	else if (nptr[i] == '+')
		i++;
	while (ft_isdigit(nptr[i]))
	{
		resultat = resultat * 10 + nptr[i] - 48;
		i++;
	}
	return (resultat * signe);
}
/*int	main(void)
{
	printf("%d\n", ft_atoi("    -2341"));
		return (0);
}*/
