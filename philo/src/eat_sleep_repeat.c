/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   eat_sleep_repeat.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gwrigaul <gwrigaul@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 14:36:16 by gwrigaul          #+#    #+#             */
/*   Updated: 2026/07/02 15:51:20 by gwrigaul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../philo.h"
#include <pthread.h>

void	*ft_even_eat(t_philo *plato)
{
	ft_milli_usleep(1);
	pthread_mutex_lock(plato->left_fork);
	pthread_mutex_lock(plato->right_fork);
	ft_print_fork_philo(plato);
	ft_print_fork_philo(plato);
	plato->last_meal_time = ft_get_ms_time();
	plato->nbr_of_meals++;
	pthread_mutex_unlock(plato->left_fork);
	pthread_mutex_unlock(plato->right_fork);
	ft_print_eat_philo(plato);
	return (NULL);
}

void	*ft_odd_eat(t_philo *plato)
{
	pthread_mutex_lock(plato->right_fork);
	pthread_mutex_lock(plato->left_fork);
	ft_print_fork_philo(plato);
	ft_print_fork_philo(plato);
	plato->last_meal_time = ft_get_ms_time();
	plato->nbr_of_meals++;
	pthread_mutex_unlock(plato->left_fork);
	pthread_mutex_unlock(plato->right_fork);
	ft_print_eat_philo(plato);
	return (NULL);
}

void	*ft_sleep(t_table *table, int i)
{
	ft_print_sleep_philo(&table->philo[i]);
	ft_milli_usleep(table->time_to_slp);
	return (NULL);
}
