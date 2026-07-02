/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   table_struct.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gwrigaul <gwrigaul@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/04 11:22:27 by gwrigaul          #+#    #+#             */
/*   Updated: 2026/07/02 15:52:17 by gwrigaul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../philo.h"
#include <pthread.h>

void	ft_fill_table_struct(t_table *infos, int argc, char **argv)
{
	infos->philo = NULL;
	infos->forks_tab = NULL;
	infos->print = NULL;
	infos->is_the_end = NULL;
	infos->monitor = 0;
	infos->nb_of_philo = ft_atoi(argv[1]);
	infos->time_to_die = ft_atoi(argv[2]);
	infos->time_to_eat = ft_atoi(argv[3]);
	infos->time_to_slp = ft_atoi(argv[4]);
	if (argc == 6)
		infos->meals_to_eat = ft_atoi(argv[5]);
	infos->sm_is_dead = NULL;
	infos->start_time = 0;
	infos->end_dinner = 0;
	infos->nb_of_threads = 0;
}

static int	ft_malloc_structs(t_table *table, size_t nb)
{
	if (!table)
		return (0);
	table->philo = malloc(nb * sizeof(t_philo));
	if (!table->philo)
		return (0);
	table->forks_tab = malloc(nb * sizeof(pthread_mutex_t));
	if (!table->forks_tab)
		return (free(table->philo), 0);
	table->print = malloc(sizeof(pthread_mutex_t));
	if (!table->print)
		return (free(table->forks_tab), free(table->philo), 0);
	table->is_the_end = malloc(sizeof(pthread_mutex_t));
	if (!table->is_the_end)
		return (free(table->forks_tab), free(table->philo),
			free(table->print), 0);
	table->sm_is_dead = malloc(sizeof(pthread_mutex_t));
	if (!table->sm_is_dead)
		return (free(table->forks_tab), free(table->philo),
			free(table->print), free(table->is_the_end), 0);
	return (1);
}

static void	ft_init_philo_tab(t_table *table, int n)
{
	int	i;

	i = 0;
	table->start_time = ft_get_ms_time();
	while (i < n)
	{
		table->philo[i].philo_nbr = i + 1;
		table->philo[i].last_meal_time = ft_get_ms_time();
		table->philo[i].nbr_of_meals = 0;
		table->philo[i].thread_id = 0;
		table->philo[i].table = table;
		table->philo[i].start_time = table->start_time;
		table->philo[i].can_print = table->print;
		table->philo[i].right_fork = &table->forks_tab[i];
		table->philo[i].left_fork = &table->forks_tab[(i + 1) % n];
		i++;
	}
}

int	ft_init_structs(t_table *table)
{
	int	i;
	int	nb;

	i = 0;
	nb = (table->nb_of_philo);
	if (!ft_malloc_structs(table, (size_t)nb))
		return (-1);
	pthread_mutex_init(table->print, NULL);
	pthread_mutex_init(table->sm_is_dead, NULL);
	pthread_mutex_init(table->is_the_end, NULL);
	while (i < nb)
	{
		pthread_mutex_init(&table->forks_tab[i], NULL);
		++i;
	}
	ft_init_philo_tab(table, nb);
	return (1);
}
