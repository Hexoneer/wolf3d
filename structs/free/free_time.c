/*
** File description:
** free_time
*/

#include "wolf3d.h"

void free_time(game_time_t *time)
{
    if (time == NULL)
        return;
    sfClock_destroy(time->clock);
    free(time);
}
