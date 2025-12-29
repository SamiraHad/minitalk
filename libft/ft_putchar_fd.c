/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/22 17:16:17 by hsamira           #+#    #+#             */
/*   Updated: 2024/11/30 11:25:33 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*permet d'ecrire un caractere c dans un fichier
ou la sortie specifiee par le descripteur de fichier fd  */

#include "libft.h"

void	ft_putchar_fd(char c, int fd)
{
	write(fd, &c, 1);
}
/*int	main(void)
{
	char c = 's';
	ft_putchar_fd(c, 1);
	return (0);
}*/
