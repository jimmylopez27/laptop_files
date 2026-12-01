/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbalayan <jbalayan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 16:26:54 by jbalayan          #+#    #+#             */
/*   Updated: 2026/10/01 08:05:31 by jbalayan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isprint(int c)
{
	if (c >= 32 && c <= 126)
		return (1);
	return (0);
}
/*
#include <stdio.h>

int	main(void)
{
	char	str[] = "hellTG789e231";
	int		i;
	int		c;

	i = 0;
	while (str[i])
	{
		c = str[i];
		printf("Num: %d\n", ft_isprint(c));
		i++;
	}
	return (0);
}
*/
