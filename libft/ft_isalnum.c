/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/09 14:11:48 by hsamira           #+#    #+#             */
/*   Updated: 2024/11/29 15:49:19 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*verifie si c est numerique ou alphabetique*/

#include "libft.h"

int	ft_isalnum(int c)
{
	if ((c >= 48 && c <= 57) || (c >= 65 && c <= 90) || (c >= 97 && c <= 122))
		return (1);
	else
		return (0);
}
/*int	main(void)
{
	printf("%d", ft_isalnum('.'));
	return (0);
}*/
