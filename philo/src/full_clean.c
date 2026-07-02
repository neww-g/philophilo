/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   full_clean.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gwrigaul <gwrigaul@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/20 17:55:34 by gwrigaul          #+#    #+#             */
/*   Updated: 2026/07/02 15:53:42 by gwrigaul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../philo.h"
#include <pthread.h>

static void	ft_destroy_forks(t_table *table)
{
	int	i;

	i = 0;
	while (i < table->nb_of_philo)
	{
		pthread_mutex_destroy(&table->forks_tab[i]);
		i++;
	}
	free(table->forks_tab);
	table->forks_tab = NULL;
}

static void	ft_free_end(t_table *table)
{
	pthread_mutex_destroy(table->is_the_end);
	free(table->is_the_end);
	table->is_the_end = NULL;
}

static void	ft_free_dead(t_table *table)
{
	pthread_mutex_destroy(table->sm_is_dead);
	free(table->sm_is_dead);
	table->sm_is_dead = NULL;
}

void	ft_join_threads(t_table *table)
{
	int	i;

	i = 0;
	while (i < table->nb_of_threads)
	{
		pthread_join(table->philo[i].thread_id, NULL);
		i++;
	}
	if (table->monitor)
		pthread_join(table->monitor, NULL);
}

void	ft_free_plato(t_table *table)
{
	if (!table)
		return ;
	if (table->print)
	{
		pthread_mutex_destroy(table->print);
		free(table->print);
		table->print = NULL;
	}
	if (table->forks_tab)
		ft_destroy_forks(table);
	if (table->philo)
	{
		free(table->philo);
		table->philo = NULL;
	}
	if (table->is_the_end)
		ft_free_end(table);
	if (table->sm_is_dead)
		ft_free_dead(table);
}
