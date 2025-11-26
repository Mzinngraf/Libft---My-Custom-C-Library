/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmourao- <mmourao-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 13:27:44 by mmourao-          #+#    #+#             */
/*   Updated: 2025/11/07 14:04:17 by mmourao-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_count_words(char const *s, char c)
{
	int	count;
	int	i;

	i = 0;
	count = 0;
	while (s[i])
	{
		if (s[i] != c)
		{
			count++;
			while (s[i] && s[i] != c)
				i++;
		}
		else
			i++;
	}
	return (count);
}

static char	*ft_word_split(char const *s, char c)
{
	char	*word;
	int		i;

	i = 0;
	while (s[i] && s[i] != c)
		i++;
	word = ft_calloc(i + 1, sizeof(char));
	if (!word)
		return (NULL);
	i = 0;
	while (s[i] && s[i] != c)
	{
		word[i] = s[i];
		i++;
	}
	word[i] = '\0';
	return (word);
}

static void	ft_free_split(char **split)
{
	int	i;

	i = 0;
	if (!split)
		return ;
	while (split[i])
	{
		free(split[i]);
		i++;
	}
	free(split);
}

static void	ft_start_var(int *i, int *j)
{
	*i = 0;
	*j = 0;
}

char	**ft_split(char const *s, char c)
{
	int		i;
	int		j;
	char	**split;

	ft_start_var(&i, &j);
	split = ft_calloc((ft_count_words(s, c) + 1), sizeof(char *));
	if (!split)
		return (NULL);
	while (s[i])
	{
		if (s[i] != c)
		{
			split[j++] = ft_word_split(&s[i], c);
			if (!split[j - 1])
			{
				ft_free_split(split);
				return (NULL);
			}
			while (s[i] && s[i] != c)
				i++;
		}
		else
			i++;
	}
	return (split);
}
/* int	main(void)
{
	int i;
	i = 0;
	char **res;
	res = ft_split("  Marcao a fera  ", ' ');
	while (res[i])
	{
		printf("%s\n", (res[i]));
		i++;
	}
	ft_free_split(res);
} */