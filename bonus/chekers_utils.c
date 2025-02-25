/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chekers_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elkharti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/18 18:22:47 by elkharti          #+#    #+#             */
/*   Updated: 2025/01/18 18:22:54 by elkharti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	unsigned int	i;

	i = 0;
	while (i < n && (s1[i] || s2[i]))
	{
		if (s1[i] != s2[i])
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		i++;
	}
	return (0);
}

int	ft_is_sorted(t_list *stack)
{
	if (ft_is_empty(stack) == 1)
		return (1);
	while (stack->next != NULL)
	{
		if (stack->data > stack->next->data)
			return (0);
		stack = stack->next;
	}
	return (1);
}

int	ready_to_sort(int new_ac, char **new_av)
{
	int		i;
	long	r;

	i = 0;
	if (!is_valid(new_ac, new_av))
		return (1);
	if (is_dublicated(new_ac, new_av))
		return (1);
	while (new_av[i])
	{
		r = 2147483649;
		if (ft_atoi(new_av[i]) == r)
			return (1);
		i++;
	}
	return (0);
}

int	ft_strcheck(char *line, char *str1)
{
	return (ft_strncmp(line, str1, ft_strlen(str1)) == 0);
}
