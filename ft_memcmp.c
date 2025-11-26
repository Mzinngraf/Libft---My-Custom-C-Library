/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmourao- <mmourao-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 14:49:44 by mmourao-          #+#    #+#             */
/*   Updated: 2025/11/07 13:50:36 by mmourao-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t				i;
	const unsigned char	*tmp_1;
	const unsigned char	*tmp_2;

	tmp_1 = (const unsigned char *)s1;
	tmp_2 = (const unsigned char *)s2;
	i = 0;
	while (i < n)
	{
		if (tmp_1[i] != tmp_2[i])
			return (tmp_1[i] - tmp_2[i]);
		i++;
	}
	return (0);
}
/* int main()
{
	printf("%d\n", ft_memcmp("Marco", "marco", 6));
} */