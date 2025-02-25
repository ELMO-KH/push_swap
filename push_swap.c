/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elkharti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/18 17:49:06 by elkharti          #+#    #+#             */
/*   Updated: 2025/01/18 17:49:09 by elkharti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

static void	sort_stack(t_list **stack_a, t_list **stack_b, char **new_av)
{
	if (ft_lstsize(*stack_a) <= 15)
		simple_sort(stack_a, stack_b, new_av);
	else
		ft_large_sort(stack_a, stack_b);
}

int	main(int ac, char **av)
{
	t_list		*stack_a;
	t_list		*stack_b;
	
	char		**new_av;
	int			new_ac;

	if (ac < 2)
		return (-1);
	stack_a = NULL;
	stack_b = NULL;
	new_ac = 0;
	new_av = merge_args(ac, av);
	while (new_av[new_ac])
		new_ac++;
	if (ready_to_sort(new_ac, new_av))
		(ft_free_filtered_input(new_av), error_msg());
	if (is_sorted(new_ac, new_av))
	{
		ft_free_filtered_input(new_av);
		return (0);
	}
	if (!stack_init(new_ac, new_av, &stack_a))
		ft_free_filtered_input(new_av);
	sort_stack(&stack_a, &stack_b, new_av);
	ft_free_filtered_input(new_av);
	ft_free(stack_a);
}
