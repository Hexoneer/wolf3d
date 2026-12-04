/*
** File description:
** inventory_select_previous_slot
*/

#include "wolf3d.h"

void inventory_select_previous_slot(inventory_t *inventory)
{
    inventory->selected_slot--;
    if (inventory->selected_slot < 0)
        inventory->selected_slot = INVENTORY_SIZE - 1;
}
