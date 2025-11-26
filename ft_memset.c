/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmourao- <mmourao-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 11:59:05 by mmourao-          #+#    #+#             */
/*   Updated: 2025/11/07 11:58:59 by mmourao-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *b, int c, size_t len)
{
	unsigned char	*tmp_ptr;

	tmp_ptr = (unsigned char *)b;
	while (len > 0)
	{
		*tmp_ptr = (unsigned char)c;
		tmp_ptr++;
		len--;
	}
	return (b);
}
/* int main()
{
	char dst[] = "Marco a fera";
	printf("%s\n",ft_memset(dst, 'x', 6));
} */