/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   global_parsing.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gwrigaul <gwrigaul@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/26 16:08:16 by gwrigaul          #+#    #+#             */
/*   Updated: 2026/06/20 18:35:23 by gwrigaul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../philo.h"
#include <stdio.h>

static int	ft_isdigit(int c)
{
	if (c >= 48 && c <= 57)
		return (1);
	return (0);
}

static int	ft_valid_parsing(char **args)
{
	size_t	i;
	size_t	j;

	i = 1;
	while (args[i])
	{
		j = 0;
		while (args[i][j])
		{
			if (ft_isdigit(args[i][j]) == 0)
				return (0);
			j++;
		}
		if (ft_strcmp(args[i], "0") == 0)
			return (0);
		i++;
	}
	return (1);
}

static void	ft_print_parsing_error(void)
{
	printf("Invalid input. Please enter four or five "
		"positive int parameters, as follows :\n"
		"./philo <number_of_philosophers> <time_to_die>(in milliseconds) "
		"<time_to_eat>(in milliseconds) <time_to_sleep>(in milliseconds)\n"
		"optional : <number_of_times_each_philosopher_must_eat>\n");
}

int	ft_global_parsing(int argc, char **argv)
{
	if (argc < 5 || argc > 6)
		return (ft_print_parsing_error(), 0);
	if (ft_valid_parsing(argv) == 0)
		return (ft_print_parsing_error(), 0);
	return (1);
}
