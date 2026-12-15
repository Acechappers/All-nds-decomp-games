#include "m2c.h"
#include "ov111.h"

void func_ov111_020e2c20(s32 idx) {
    s32 y;
    s32 i;
    u32 *t;
    OamEntry *o;
    s32 x;
    MapLayer *s;
    s32 mode;
    s32 flip;
    u32 a;

    if (data_ov111_020ec2d4[(u32) idx].active == 0) {
        return;
    }
    s = &data_ov111_020ec2d4[idx];
    t = (u32 *) &s->objs[0].u;
    o = s->objs;
    for (i = 0; i < 16; i++, t += 2, o++) {
        if (((OamEntry *) (t - 1))->u.b.tile != 0 && s->visible) {
            a = o->attr01;
            y = a & 0xFF;
            x = ((a & 0x01FF0000) >> 16) + 0x50 + s->xOffset;
            if (s->topScreen == 0) {
                y += 0xA2;
            } else {
                y += 0xA;
            }
            flip = s->flip ? 1 : 0;
            mode = a & 0x300;
            if (mode != 0x100 && mode != 0x300) {
                mode |= a & 0x30000000;
            }
            func_ov111_020e568c(x, y, 0xF, o->u.attr2 & 0x3FF, mode, a & 0xC000C000, 1, flip);
        }
    }
}
