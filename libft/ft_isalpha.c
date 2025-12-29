/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/12 18:09:51 by hsamira           #+#    #+#             */
/*   Updated: 2024/11/29 15:52:56 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*verifie si c alphabetique*/

#include "libft.h"

int	ft_isalpha(int c)
{
	if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'))
		return (1);
	else
		return (0);
}
/*int	main(void)
{
	printf("%d", ft_isalpha('2'));
	return (0);
}*/
