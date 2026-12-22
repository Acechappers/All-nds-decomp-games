#include "m2c.h"
typedef struct {
    u8 pad[0x14];
    u16 w;
} O;
void func_020f7c54(O *arg0, u16 *p, u32 w, u32 h) {
    u32 x, y;
    for (y = 0; y < h; y++) {
        for (x = 0; x < w; x++) {
            *p++ = 0;
        }
        p += arg0->w - w;
    }
}
