/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ktrotoui <ktrotoui@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 15:22:19 by ktrotoui          #+#    #+#             */
/*   Updated: 2026/11/11 15:23:46 by ktrotoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

int ft_strncmp(const char *s1, const char *s2, size_t n)
{
  const unsigned char *str1;
  const unsigned char *str2;
  size_t i;

  str1 = ( unsigned char *)s1;
  str2 = (unsigned char *)s2;
  i = 0;
  while ((str1[i] || str2[i]) && i < n)
  {
    if (str1[i] != str2[i])
      return (str1[i] - str2[i]);
    i++;
  }
  return (0);
}
