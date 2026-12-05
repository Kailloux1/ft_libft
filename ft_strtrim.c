/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ktrotoui <ktrotoui@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 11:24:41 by ktrotoui          #+#    #+#             */
/*   Updated: 2026/11/26 11:28:05 by ktrotoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
Allocates (with malloc(3)) and returns a copy of ’s1’
with the characters specified in ’set’ removed from
the beginning and the end of the string.
*/

char	*ft_strtrim(char const *s1, char const *set)
{
	int		start;
	int		end;
	char	*trim;

	end = (int)ft_strlen(s1);
	start = 0;
	while (ft_strchr(set, s1[start]) && s1[start])
		start++;
	if (start >= end)
		return (ft_strdup(""));
	while (ft_strchr(set, s1[end - 1]) && end > start)
		end--;
	trim = ft_substr(s1, start, end - start);
	return (trim);
}
