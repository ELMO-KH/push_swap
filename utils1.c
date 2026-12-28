/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils1.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elkharti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/18 18:14:34 by elkharti          #+#    #+#             */
/*   Updated: 2025/01/18 18:14:37 by elkharti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_min(t_list **stack, int val)
{
	t_list	*head;
	int		min;

	head = *stack;
	min = head->data;
	while (head)
	{
		if ((head->data < min) && head->data != val)
			min = head->data;
		head = head->next;
	}
	return (min);
}

int	get_distance(t_list **stack, int value)
{
	t_list	*tmp;
	int		distance;

	tmp = *stack;
	distance = 0;
	while (tmp)
	{
		if (tmp->data == value)
			return (distance);
		tmp = tmp->next;
		distance++;
	}
	return (-1);
}

static int	ft_isspace(int c)
{
	return (c == ' ' || c == '\t' || c == '\n' \
	|| c == '\v' || c == '\f' || c == '\r');
}

int	is_empty_or_whitespace(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (!ft_isspace(str[i]))
			return (0);
		i++;
	}
	return (1);
}

void	error_msg(void)
{
	write(2, "Error\n", 6);
	exit(1);
}
