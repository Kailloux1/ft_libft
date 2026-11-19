/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ktrotoui <ktrotoui@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 15:26:07 by ktrotoui          #+#    #+#             */
/*   Updated: 2026/11/19 15:35:16 by ktrotoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"
#include <stddef.h>
#include <stdlib.h>

/*
Allocates (with malloc(3)) and returns a copy of the string 's'.
The returned pointer can be passed to free().
Returns NULL if the allocation fails.
*/
char	*ft_strdup(const char *s)
