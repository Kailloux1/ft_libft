# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    ft_strtrim                                         :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: ktrotoui <ktrotoui@learner.42.tech>        +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/24 10:30:23 by ktrotoui          #+#    #+#              #
#    Updated: 2026/11/24 10:30:42 by ktrotoui         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

#include "libft.h"
#include <stdlib.h>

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
	{
		trim = ft_strdup("");
		return (trim);
	}
	while (ft_strchr(set, s1[end - 1]) && end > start)
		end--;
	trim = ft_substr(s1, start, end - start);
	return (trim);
}
