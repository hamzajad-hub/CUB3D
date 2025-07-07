/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dfs.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hajadid <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/07 19:01:59 by hajadid           #+#    #+#             */
/*   Updated: 2025/07/07 19:02:00 by hajadid          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cub3d.h>

/// @brief DFS (Depth-First Search) function.
/// @param map
/// @param visited
/// @param x
/// @param y
/// @return
bool	dfs(t_map *map, int **visited, int x, int y)
{
	bool	up;
	bool	down;
	bool	left;
	bool	right;

	if (x < 0 || y < 0 || x >= map->map_line_len[y] || y >= map->map_height)
		return (false);
	if (visited[y][x] || map->map[y][x] == '1')
		return (true);
	if (x == 0 || y == 0 || x == map->map_line_len[y] - 1
		|| y == map->map_height - 1)
		return (false);
	visited[y][x] = 1;
	up = dfs(map, visited, x, y - 1);
	down = dfs(map, visited, x, y + 1);
	left = dfs(map, visited, x - 1, y);
	right = dfs(map, visited, x + 1, y);
	return (up && down && left && right);
}
