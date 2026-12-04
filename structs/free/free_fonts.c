/*
** File description:
** free_fonts
*/

#include "wolf3d.h"

void free_fonts(font_list_t *fonts)
{
    if (fonts == NULL)
        return;
    sfFont_destroy(fonts->normal);
    sfFont_destroy(fonts->arial);
    free(fonts);
}
