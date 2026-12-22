#include "m2c.h"

typedef struct {
    u8 pad[0x16];
    u16 attr0;
    u16 attr1;
    u16 attr2;
} Oam_0201771c;

extern u8 data_021504ac[4][4];

u16 func_0201771c(Oam_0201771c *o) {
    u16 a0   = o->attr0;
    u16 tile = o->attr2 & 0x3FF;
    u16 n    = data_021504ac[a0 >> 14][o->attr1 >> 14];
    if (a0 & 0x2000) {
        n = (u16) (n * 2);
    }
    return ((n + 3) >> 2) + tile;
}
