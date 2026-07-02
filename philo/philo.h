/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gwrigaul <gwrigaul@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 10:36:38 by gwrigaul          #+#    #+#             */
/*   Updated: 2026/07/02 15:47:17 by gwrigaul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHILO_H
# define PHILO_H

# include <stddef.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
# include <string.h>
# include <pthread.h>
# include <sys/time.h>
# include <stdatomic.h>

typedef struct s_table	t_table;
typedef struct s_philo	t_philo;

struct s_philo
{
	pthread_mutex_t	*left_fork;
	pthread_mutex_t	*right_fork;
	pthread_mutex_t	*can_print;
	t_table			*table;
	pthread_t		thread_id;
	long long		start_time;
	atomic_llong	last_meal_time;
	int				philo_nbr;
	atomic_int		nbr_of_meals;
}	;

struct s_table
{
	t_philo			*philo;
	pthread_mutex_t	*forks_tab;
	pthread_mutex_t	*sm_is_dead;
	pthread_mutex_t	*print;
	pthread_mutex_t	*is_the_end;
	pthread_t		monitor;
	long long		time_to_die;
	long long		time_to_eat;
	long long		time_to_slp;
	long long		start_time;
	atomic_int		meals_to_eat;
	int				nb_of_philo;
	int				nb_of_threads;
	char			philo_is_dead;
	char			end_dinner;

	char			reserved[2];
}	;

// global_parsing.c
int			ft_global_parsing(int argc, char **argv);

// parsing_utils.c
int			ft_atoi(const char *s);
int			ft_strcmp(const char *s1, const char *s2);
size_t		ft_strlen(char *str);

// table_struct.c
int			ft_init_structs(t_table *table);
void		ft_fill_table_struct(t_table *infos, int argc, char **argv);

// create_thread.c
int			ft_create_thread(t_table *table);

// get_times.c
long long	ft_get_ms_time(void);
long long	ft_elapsed_time(long long start_time);
void		ft_milli_usleep(long long time_to_sleep);

// eat_sleep_repeat.c
void		*ft_eat_spaghetti(void *arg);
void		*ft_even_eat(t_philo *plato);
void		*ft_odd_eat(t_philo *plato);
void		*ft_sleep(t_table *table, int i);

// unlock.c
void		ft_print_eat_philo(t_philo *plato);
void		ft_print_fork_philo(t_philo *plato);
void		ft_print_dead_philo(t_philo *plato);
void		ft_print_think_philo(t_philo *plato);
void		ft_print_sleep_philo(t_philo *plato);

// full_clean.c
void		ft_free_plato(t_table *table);
void		ft_join_threads(t_table *table);

// monitor.c
void		*ft_monitor(void *arg);
void		ft_print_death(t_philo *plato);

#endif
