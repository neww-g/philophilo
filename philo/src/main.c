/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gwrigaul <gwrigaul@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/04 10:55:43 by gwrigaul          #+#    #+#             */
/*   Updated: 2026/07/01 16:03:11 by gwrigaul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../philo.h"

int	main(int argc, char **argv)
{
	t_table	*table;

	table = NULL;
	if (!ft_global_parsing(argc, argv))
		return (1);
	table = malloc(sizeof(t_table));
	if (!table)
		return (1);
	ft_fill_table_struct(table, argc, argv);
	if (ft_init_structs(table) == -1)
		return (printf("error init struct"), 1);
	ft_create_thread(table);
	if (table->nb_of_philo > 1)
		ft_join_threads(table);
	ft_free_plato(table);
	free(table);
	table = NULL;
	return (0);
}
