#include "graphics.h"
#include "logo.h"

void draw_logo(int x, int y) {
    for(int yy=0; yy<32; yy++) {
        for(int xx=0; xx<32; xx++) {
            uint8_t c = boot_logo[yy][xx];
            if(c != 0) putpixel(x+xx, y+yy, c);
        }
    }
}
