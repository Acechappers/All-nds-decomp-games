/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
#include "ov000.h"
#include "ov003.h"

void putMode2SelectRect_Obj(u8 *buf) {
    Ov003Unit *u;
    s32 i;
    s32 x;
    s32 y;
    s32 z;
    s32 sc;

    u = data_ov003_020b0cf0;
    for (i = 0; i < 0x42; i++, u++) {
        if (u->active && u->shown && u->flag02c && u->kind != NULL && !u->kind->flag08 && !u->flag008 && u->kind != NULL &&
            !u->kind->flag04) {
            z  = data_ov000_02051548->zoom;
            sc = u->scale;
            x  = u->sx + z * ((s32) ((u32) u->w >> 1) - u->ox) / 712 / sc;
            y  = u->sy + z * ((s32) ((u32) u->h >> 1) - u->oy) / 712 / sc;
            if (x > 0 && x < 0x100 && y > 0 && y < 0xc0) {
                if (((*(u32 *) &buf[((y & 7) * 4) + (((y & 0xf8) >> 3) << 10) + (((x & 0xf8) >> 3) << 5)] >> ((x & 7) * 4)) &
                     0xf) != 0xf) {
                    u->mode = 1;
                }
            }
        }
    }
}
