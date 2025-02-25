/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elkharti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/18 17:22:52 by elkharti          #+#    #+#             */
/*   Updated: 2025/01/18 17:23:13 by elkharti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_free(t_list *stack_a)
{
	t_list	*tmp;

	while (stack_a)
	{
		tmp = stack_a->next;
		free (stack_a);
		stack_a = tmp;
	}
}

void	ft_free_filtered_input(char **av)
{
	int	i;

	i = 0;
	while (av[i])
	{
		free (av[i]);
		i++;
	}
	free (av);
}

int	ft_find_index_min(t_list *stack)
{
	int		min;
	int		i;
	t_list	*tmp;
	int		j;

	i = 0;
	j = 0;
	tmp = stack;
	if (ft_is_empty(stack))
		return (-1);
	min = ft_peek(stack);
	while (tmp->next != NULL)
	{
		if (min > tmp->data)
		{
			min = tmp->data;
			i = j;
		}
		j++;
		tmp = tmp->next;
	}
	if (tmp->data < min)
		return (j);
	return (i);
}

int	ft_find_index_max(t_list *stack)
{
	int		max;
	int		i;
	t_list	*tmp;
	int		j;

	i = 0;
	j = 0;
	tmp = stack;
	if (ft_is_empty(stack))
		return (-1);
	max = ft_peek(stack);
	while (tmp->next != NULL)
	{
		if (max < tmp->data)
		{
			max = tmp->data;
			i = j;
		}
		j++;
		tmp = tmp->next;
	}
	if (tmp->data > max)
		return (j);
	return (i);
}
