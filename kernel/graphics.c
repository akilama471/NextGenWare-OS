#include <stdint.h>
uint8_t* vga = (uint8_t*)0xA0000;

void init_graphics() {
    asm volatile("int $0x10" : : "a"(0x0013));  // VGA mode 13h (320x200, 256 colors)
}

void putpixel(int x, int y, uint8_t color) {
    vga[(y*320) + x] = color;
}

void fill_screen(uint8_t color) {
    for(int y=0; y<200; y++)
        for(int x=0; x<320; x++)
            putpixel(x,y,color);
}
