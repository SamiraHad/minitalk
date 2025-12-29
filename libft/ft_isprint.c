/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/09 15:07:46 by hsamira           #+#    #+#             */
/*   Updated: 2024/11/30 11:22:16 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*verifie si c est un caractere imprimable:
lettre,chiffre et certains caracteres de ponctuation
qui peuvent etre affiches a l'ecran*/
#include "libft.h"

int	ft_isprint(int c)
{
	if (c >= 32 && c < 127)
		return (1);
	else
		return (0);
}
/*int	main(void)
{
	printf("%d",ft_isprint(2));
		return (0);
}*/
