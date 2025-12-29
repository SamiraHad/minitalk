/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/23 11:01:34 by hsamira           #+#    #+#             */
/*   Updated: 2024/12/06 13:59:59 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*prend un nombre entier n et l'ecrit dans un fichier
 ou un flux specifie par fd. Le nombre n est coverti
  en chaine de caractere avant d'etre ecrit*/

#include "libft.h"

void	ft_putchar_fd(char c, int fd);

void	ft_putnbr_fd(int n, int fd)
{
	long	nb;

	nb = n;
	if (nb < 0)
	{
		write(fd, "-", 1);
		nb = -nb;
	}
	if (nb > 9)
	{
		ft_putnbr_fd(nb / 10, fd);
		ft_putchar_fd(nb % 10 + 48, fd);
	}
	else
		ft_putchar_fd(nb + 48, fd);
}
/*
int	main(void)
{
	ft_putnbr_fd(2147483647, 1);
	ft_putchar_fd('\n', 1);
	return (0);
}
*/