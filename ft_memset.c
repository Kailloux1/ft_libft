/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ktrotoui <ktrotoui@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 15:22:15 by ktrotoui          #+#    #+#             */
/*   Updated: 2026/12/03 11:47:53 by ktrotoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// memset() function fills the first n bytes of the memory area
//        pointed to by a with the constant byte c.

void	*ft_memset(void *s, int c, size_t n)
{
	unsigned char	*str;
	size_t			i;

	i = 0;
	str = (unsigned char *)s;
	while (i < n)
	{
		str[i] = (unsigned char)c;
		i++;
	}
	return (s);
}
