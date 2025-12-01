/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   movement_1_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apartowi < apartowi@student.42vienna.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/08 13:33:29 by apartowi          #+#    #+#             */
/*   Updated: 2025/11/12 16:07:04 by apartowi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header_bonus.h"

void	move_forward(t_data *data)
{
	double	y;
	double	x;

	y = sin(data->player.direction_in_radians)
		* (data->movement_speed * data->delta_time);
	x = cos(data->player.direction_in_radians)
		* (data->movement_speed * data->delta_time);
	move_y(data, y);
	move_x(data, x);
}

void	move_back(t_data *data)
{
	double	y;
	double	x;

	y = sin(data->player.direction_in_radians)
		* (-data->movement_speed * data->delta_time);
	x = cos(data->player.direction_in_radians)
		* (-data->movement_speed * data->delta_time);
	move_y(data, y);
	move_x(data, x);
}

void	move_left(t_data *data)
{
	double	y;
	double	x;

	y = sin(data->player.direction_in_radians - M_PI_2)
		* (data->movement_speed * data->delta_time);
	x = cos(data->player.direction_in_radians - M_PI_2)
		* (data->movement_speed * data->delta_time);
	move_y(data, y);
	move_x(data, x);
}

void	move_right(t_data *data)
{
	double	y;
	double	x;

	y = sin(data->player.direction_in_radians + M_PI_2)
		* (data->movement_speed * data->delta_time);
	x = cos(data->player.direction_in_radians + M_PI_2)
		* (data->movement_speed * data->delta_time);
	move_y(data, y);
	move_x(data, x);
}
