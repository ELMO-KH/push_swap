/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   merge_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elkharti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/18 17:29:25 by elkharti          #+#    #+#             */
/*   Updated: 2025/01/18 17:29:37 by elkharti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	*ft_memcpy(void *dest, const void *src, int n)
{
	int	i;

	if (!dest && !src && n > 0)
		return (NULL);
	i = 0;
	while (i < n)
	{
		((unsigned char *)dest)[i] = ((unsigned char *)src)[i];
		i++;
	}
	return (dest);
}

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

static void	check_arguments(int ac, char **av)
{
	int	i;

	i = 1;
	while (i < ac)
	{
		if (is_empty_or_whitespace(av[i]))
			error_msg();
		i++;
	}
}

static char	*concatenate_arguments(int ac, char **av)
{
	char	*string;
	char	*tmp;
	int		i;

	string = ft_strdup("");
	if (!string)
		return (NULL);
	i = 1;
	while (i < ac)
	{
		tmp = string;
		string = ft_strjoin(string, av[i]);
		free(tmp);
		if (!string)
			return (NULL);
		tmp = string;
		string = ft_strjoin(string, " ");
		free(tmp);
		if (!string)
			return (NULL);
		i++;
	}
	return (string);
}

char	**merge_args(int ac, char **av)
{
	char	*string;
	char	**new_av;

	if (ac < 2)
		return (NULL);
	check_arguments(ac, av);
	string = concatenate_arguments(ac, av);
	if (!string)
		return (NULL);
	new_av = ft_split(string, ' ');
	free(string);
	return (new_av);
}
