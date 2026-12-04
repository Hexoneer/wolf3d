/*
** File description:
** create_key
*/

#include "wolf3d.h"

void *create_key(void)
{
    item_key_t *key = malloc(sizeof(item_key_t));

    if (!key)
        return NULL;
    key->id = 1;
    return (void *)key;
}
