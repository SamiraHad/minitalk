/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/23 10:15:37 by hsamira           #+#    #+#             */
/*   Updated: 2024/11/30 16:22:28 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*ecrit une chaine de caracteres s dans
 un fichier ou un flux specifie par fd,
	suivi d'un retour a la ligne*/

#include "libft.h"

void	ft_putstr_fd(char *s, int fd);

void	ft_putendl_fd(char *s, int fd)
{
	if (!s || fd < 0)
		return ;
	ft_putstr_fd(s, fd);
	ft_putchar_fd('\n', fd);
}
/*int	main(void)
{
	char *str = "samira";
	ft_putendl_fd(str, 1);
	return (0);
}*/