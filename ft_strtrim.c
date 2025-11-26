/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmourao- <mmourao-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 11:06:58 by mmourao-          #+#    #+#             */
/*   Updated: 2025/11/07 14:30:00 by mmourao-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <stdlib.h>

static int	ft_start(char const *s1, char const *set)
{
	size_t	i;
	size_t	j;
	size_t	result;

	i = 0;
	j = 0;
	result = 0;
	while (s1[i])
	{
		j = 0;
		result = 0;
		while (set[j])
		{
			if (s1[i] == set[j])
			{
				result = 1;
				break ;
			}
			j++;
		}
		if (result == 0)
			return (i);
		i++;
	}
	return (0);
}

static int	ft_end(char const *s1, char const *set)
{
	size_t	i;
	size_t	j;
	size_t	result;

	i = ft_strlen(s1) - 1;
	j = 0;
	result = 0;
	while (i > 0)
	{
		result = 0;
		j = 0;
		while (set[j])
		{
			if (s1[i] == set[j])
			{
				result = 1;
				break ;
			}
			j++;
		}
		if (result == 0)
			return (i + 1);
		i--;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	i;
	size_t	j;
	size_t	o;
	char	*n_str;

	i = ft_end(s1, set);
	j = ft_start(s1, set);
	o = 0;
	n_str = malloc(sizeof(char) * (i - j) + 1);
	if (!n_str)
		return (NULL);
	while (j < i)
	{
		n_str[o] = s1[j];
		j++;
		o++;
	}
	n_str[o] = '\0';
	return (n_str);
}
/* int main()
{
	printf("%s\n", ft_strtrim("xxjMarcojxx", "xj"));
} */