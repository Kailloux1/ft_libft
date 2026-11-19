/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ktrotoui <ktrotoui@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 15:22:06 by ktrotoui          #+#    #+#             */
/*   Updated: 2026/11/11 15:23:46 by ktrotoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

int ft_atoi(const char *nptr)
{
  int res;
  int i;
  int signe;

  res = 0;
  i = 0;
  signe = 1;  
  while ((nptr[i] >= 9 && nptr[i] <= 13) || nptr[i] == 32)
    i++;
  if (nptr[i] == '-' || nptr[i] == '+')
  {
    if (nptr[i] == '-')
      signe = -1;
    i++;
  }
  while (nptr[i] >= '0' && nptr[i] <= '9')
  {
    res = (res * 10) + (nptr[i] - '0');
    i++;
  }
  return (res * signe);
}

