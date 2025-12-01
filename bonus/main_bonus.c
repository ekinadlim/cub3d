/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apartowi < apartowi@student.42vienna.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/08 13:34:08 by apartowi          #+#    #+#             */
/*   Updated: 2025/11/12 16:07:04 by apartowi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header_bonus.h"

static void	update_animation_frame(t_data *data)
{
	int	i;

	i = 0;
	while (i < MAX_TEXTURES && data->animation[i].texture[0].buffer)
	{
		data->animation[i].tracker += data->delta_time * ANIMATION_SPEED;
		if ((int)data->animation[i].tracker)
		{
			data->animation[i].index += (int)data->animation[i].tracker;
			while (data->animation[i].index >= data->animation[i].frame_amount)
				data->animation[i].index -= data->animation[i].frame_amount;
			data->animation[i].tracker
				= data->animation[i].tracker - (int)data->animation[i].tracker;
		}
		i++;
	}
}

static void	update_movement_speed(t_data *data)
{
	if (data->keys[INDEX_KEY_RUN] && data->keys[INDEX_KEY_WALK])
		data->movement_speed = DEFAULT_MOVEMENT_SPEED;
	else if (data->keys[INDEX_KEY_RUN])
		data->movement_speed = RUNNING_SPEED;
	else if (data->keys[INDEX_KEY_WALK])
		data->movement_speed = WALKING_SPEED;
	else
		data->movement_speed = DEFAULT_MOVEMENT_SPEED;
}

int	game_loop(t_data *data)
{
	long	current_time;

	if (FPS == UNLIMITED
		|| get_current_time() - data->time_reference > 1000 / FPS)
	{
		current_time = get_current_time();
		data->delta_time = (current_time - data->time_reference) / 1000.0;
		data->time_reference = current_time;
		update_animation_frame(data);
		update_movement_speed(data);
		if (data->keys[INDEX_KEY_LEFT_TURN] && !data->keys[INDEX_KEY_RIGHT_TURN])
			turn_left(data, TURN_SPEED * data->delta_time);
		if (data->keys[INDEX_KEY_RIGHT_TURN] && !data->keys[INDEX_KEY_LEFT_TURN])
			turn_right(data, TURN_SPEED * data->delta_time);
		if (data->keys[INDEX_KEY_LEFT] && !data->keys[INDEX_KEY_RIGHT])
			move_left(data);
		if (data->keys[INDEX_KEY_RIGHT] && !data->keys[INDEX_KEY_LEFT])
			move_right(data);
		if (data->keys[INDEX_KEY_FORWARD] && !data->keys[INDEX_KEY_BACK])
			move_forward(data);
		if (data->keys[INDEX_KEY_BACK] && !data->keys[INDEX_KEY_FORWARD])
			move_back(data);
		render_game(data);
	}
	return (0);
}

int	main(int argc, char **argv)
{
	t_data	*data;

	init_data();
	data = get_data();
	data->mlx = mlx_init();
	if (data->mlx == NULL)
		exit_cub3d("MLX: Failed to init mlx!");
	parsing(argc, argv, data);
	y_doors(data, data->player.y, 'd', is_closed_door);
	calculate_fixed_values(data);
	init_flashlight(data);
	start_mlx(data);
	mlx_loop(data->mlx);
	return (0);
}
