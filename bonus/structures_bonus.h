/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   structures_bonus.h                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apartowi < apartowi@student.42vienna.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/28 15:16:19 by eadlim            #+#    #+#             */
/*   Updated: 2025/11/12 16:08:19 by apartowi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef STRUCTURES_BONUS_H
# define STRUCTURES_BONUS_H

// x and y axis for int
typedef struct s_vec_2d_int
{
	int			x;
	int			y;
}				t_vec_2d_int;

// x and y axis for size_t
typedef struct s_vec_2d_size_t
{
	size_t		x;
	size_t		y;
}				t_vec_2d_size_t;

typedef struct s_player
{
	double		y;
	double		x;
	double		direction;
	double		direction_in_radians;
	double		direction_sin;
	double		direction_cos;
	double		direction_right_sin;
	double		direction_right_cos;
}				t_player;

typedef struct s_value
{
	double		proj_plane;
	double		ray_direction_x[WINDOW_WIDTH];
	double		scaled_grid_size;
}				t_value;

typedef struct s_image
{
	int			height;
	int			width;
	int			half_height;
	int			half_width;
	void		*buffer;
	char		*address;
	int			bytes_per_pixel;
	int			size_line;
	int			endian;
}				t_image;

typedef struct s_ray
{
	double		y_vector;
	double		x_vector;
	double		y;
	double		x;
	double		next_y_grid_distance;
	double		next_x_grid_distance;
	int			wall_hit;
}				t_ray;

typedef struct s_map
{
	char		**map;
	int			height;
	int			width;
}				t_map;

typedef struct s_parsing
{
	int			fd;
	char		*line;
}				t_parsing;

typedef struct s_animation
{
	t_image		texture[MAX_ANIMATION_FRAMES];
	//store how many frames each animation has
	int			frame_amount;
	//index of which frame we are at now
	int			index;
	//to know how much time has passed to correctly cycle through the frames
	double		tracker;
}				t_animation;

typedef struct s_data
{
	void		*mlx;
	void		*win;
	t_player	player;
	t_image		image;
	t_image		minimap;
	bool		minimap_toggle;
	//which ray view in minimap (wave or grid)
	bool		ray_toggle;
	t_ray		ray;
	bool		keys[256];
	long		time_reference;
	double		delta_time;
	t_map		map;
	int			surface[2];
	t_animation	animation[MAX_TEXTURES];
	t_parsing	pars;
	t_value		value;
	int			filemask;
	t_image		*current_texture;
	double		flashlight[WINDOW_HEIGHT][WINDOW_WIDTH];
	bool		light_toggle;
	bool		flashlight_toggle;
	int			apply_darkness;
	int			movement_speed;
}				t_data;

#endif // STRUCTURES_BONUS_H