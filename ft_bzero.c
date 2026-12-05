/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ktrotoui <ktrotoui@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 15:22:07 by ktrotoui          #+#    #+#             */
/*   Updated: 2026/12/03 11:47:53 by ktrotoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

// This function writes zeros ('\0') to the memory starting at the
//        location pointed to by a.

void	ft_bzero(void *s, size_t n)
{
	ft_memset(s, '\0', n);
}
