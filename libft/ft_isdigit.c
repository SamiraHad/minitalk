/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/09 13:32:38 by hsamira           #+#    #+#             */
/*   Updated: 2024/11/29 15:50:53 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*verifie si c est un chiffre*/

#include "libft.h"

int	ft_isdigit(int c)
{
	if (c >= '0' && c <= '9')
		return (1);
	else
		return (0);
}
/*int	main(void)
{
	printf("%d",ft_isdigit('1'));
		return (0);
}*/
