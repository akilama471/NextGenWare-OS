#include "graphics.h"
#include "logo.h"

void kernel_main() {
    init_graphics();
    fill_screen(3);          // green plain background
    draw_logo(144, 84);      // center boot logo    
    while(1);                // hang
}
