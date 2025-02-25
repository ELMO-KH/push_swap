/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elkharti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/18 18:22:21 by elkharti          #+#    #+#             */
/*   Updated: 2025/01/18 18:22:24 by elkharti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "../get_next_line/get_next_line.h"

static void	ft_execute_actions(char *line, t_list **stack_a, t_list **stack_b)
{
	if (ft_strcheck(line, "sa\n"))
		sa(stack_a);
	else if (ft_strcheck(line, "sb\n"))
		sb(stack_b);
	else if (ft_strcheck(line, "ss\n"))
		ss(stack_a, stack_b);
	else if (ft_strcheck(line, "ra\n"))
		ra(stack_a);
	else if (ft_strcheck(line, "rb\n"))
		rb(stack_b);
	else if (ft_strcheck(line, "rr\n"))
		rr(stack_a, stack_b);
	else if (ft_strcheck(line, "rra\n"))
		rra(stack_a);
	else if (ft_strcheck(line, "rrb\n"))
		rrb(stack_b);
	else if (ft_strcheck(line, "rrr\n"))
		rrr(stack_a, stack_b);
	else if (ft_strcheck(line, "pb\n"))
		pb(stack_a, stack_b);
	else if (ft_strcheck(line, "pa\n"))
		pa(stack_a, stack_b);
}

static int	ft_check_actions(char *line)
{
	const char	*valid_actions[] = {
		"sa\n", "sb\n", "ss\n", "ra\n", "rb\n", "rr\n",
		"rra\n", "rrb\n", "rrr\n", "pa\n", "pb\n"};
	int			i;

	i = 0;
	while (i < 11)
	{
		if (ft_strncmp(valid_actions[i], line, \
		ft_strlen1(valid_actions[i])) == 0)
			return (1);
		i++;
	}
	return (0);
}

static void	ft_helper(t_list **stack_a, t_list **stack_b, char **new_av,
			int *new_ac)
{
	char	*line;

	line = NULL;
	while (1)
	{
		line = get_next_line(0);
		if (!line && *new_ac == 1)
			(write (1, "OK\n", 3), free(*stack_a),
				ft_free_filtered_input(new_av));
		if (!line || !ft_strlen(line))
		{
			free(line);
			break ;
		}
		if (ft_check_actions(line) == 0 && *new_ac > 1)
		{
			(ft_free_filtered_input(new_av), write(2, "Error\n", 6),
				ft_free(*stack_a));
			(ft_free(*stack_b), free (line), exit (1));
		}
		else if (ft_check_actions(line) == 0 && *new_ac == 1)
			(ft_free_filtered_input(new_av), (write (2, "Error\n", 6)),
				free(*stack_a), free (line), exit (1));
		(ft_execute_actions(line, stack_a, stack_b), free (line));
	}
}

static void	main2(int *new_ac, char **new_av,
			t_list **stack_a, t_list **stack_b)
{
	if (!stack_init(*new_ac, new_av, stack_a))
		ft_free_filtered_input(new_av);
	ft_helper(stack_a, stack_b, new_av, new_ac);
	if (ft_is_sorted(*stack_a) == 1 && ft_is_empty(*stack_b) == 1)
		write (1, "OK\n", 3);
	else
		write (1, "KO\n", 3);
	ft_free_filtered_input(new_av);
	ft_free(*stack_a);
	ft_free(*stack_b);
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
	if (new_ac > 1)
		main2(&new_ac, new_av, &stack_a, &stack_b);
	else if (new_ac == 1)
		ft_helper(&stack_a, &stack_b, new_av, &new_ac);
}
