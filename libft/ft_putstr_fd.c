/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/22 17:25:26 by hsamira           #+#    #+#             */
/*   Updated: 2024/11/30 16:16:38 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*permet d'ecrire une chaine de caracteres s
 dans un fichier ou la sortie specifiee
  par le descripteur de fichier fd*/

#include "libft.h"

void	ft_putstr_fd(char *s, int fd)
{
	if (!s || fd < 0)
		return ;
	while (*s)
	{
		write(fd, s, 1);
		s++;
	}
}
/*int	main(void)
{
	char *str = "samira";
	ft_putstr_fd(str, 1);
	return (0);
}*/
