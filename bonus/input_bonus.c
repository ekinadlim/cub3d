/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input_bonus.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apartowi < apartowi@student.42vienna.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/08 13:32:57 by apartowi          #+#    #+#             */
/*   Updated: 2025/11/12 16:07:04 by apartowi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header_bonus.h"

int	key_press(int key, t_data *data)
{
	if (key == MOVE_FORWARD)
		data->keys[INDEX_KEY_FORWARD] = true;
	else if (key == MOVE_RIGHT)
		data->keys[INDEX_KEY_RIGHT] = true;
	else if (key == MOVE_BACK)
		data->keys[INDEX_KEY_BACK] = true;
	else if (key == MOVE_LEFT)
		data->keys[INDEX_KEY_LEFT] = true;
	else if (key == KEY_LEFT)
		data->keys[INDEX_KEY_LEFT_TURN] = true;
	else if (key == KEY_RIGHT)
		data->keys[INDEX_KEY_RIGHT_TURN] = true;
	else if (key == KEY_SHIFT)
		data->keys[INDEX_KEY_RUN] = true;
	else if (key == KEY_ALT)
		data->keys[INDEX_KEY_WALK] = true;
	else if (key == MINIMAP)
		data->minimap_toggle = !data->minimap_toggle;
	else if (key == RAY)
		data->ray_toggle = !data->ray_toggle;
	else if (key == FLASHLIGHT)
		data->flashlight_toggle = !data->flashlight_toggle;
	else if (key == LIGHT)
		data->light_toggle = !data->light_toggle;
	else if (key == SECOND_ESC || key == KEY_ESC)
		exit_cub3d(NULL);
	return (0);
}

int	key_release(int key, t_data *data)
{
	if (key == MOVE_FORWARD)
		data->keys[INDEX_KEY_FORWARD] = false;
	else if (key == MOVE_RIGHT)
		data->keys[INDEX_KEY_RIGHT] = false;
	else if (key == MOVE_BACK)
		data->keys[INDEX_KEY_BACK] = false;
	else if (key == MOVE_LEFT)
		data->keys[INDEX_KEY_LEFT] = false;
	else if (key == KEY_LEFT)
		data->keys[INDEX_KEY_LEFT_TURN] = false;
	else if (key == KEY_RIGHT)
		data->keys[INDEX_KEY_RIGHT_TURN] = false;
	else if (key == KEY_SHIFT)
		data->keys[INDEX_KEY_RUN] = false;
	else if (key == KEY_ALT)
		data->keys[INDEX_KEY_WALK] = false;
	return (0);
}

int	mouse_move(int x, int y, t_data *data)
{
	const int	delta_x = x - data->image.half_width;

	if (delta_x < 0)
		turn_left(data, -(delta_x * MOUSE_SENSITIVITY));
	else if (delta_x > 0)
		turn_right(data, delta_x * MOUSE_SENSITIVITY);
	if (x != data->image.half_width || y != data->image.half_height)
		mlx_mouse_move(data->mlx, data->win,
			data->image.half_width, data->image.half_height);
	return (0);
}

int	mouse_click(int button, int x, int y, t_data *data)
{
	(void)button;
	mouse_move(x, y, data);
	return (0);
}

int	mouse_release(int button, int x, int y, t_data *data)
{
	(void)button;
	mouse_move(x, y, data);
	return (0);
}
