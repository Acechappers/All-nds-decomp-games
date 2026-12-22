/* compiler: 1.2/sp2p3 */
#include "m2c.h"
struct C {
    u8 p0[0xE4];
    u8 anim[0x10C - 0xE4];
    s32 used : 1;
    s32 dirty : 1;
    s32 pend : 1;
    s32 stop : 1;
    s32 pad : 28;
    s32 f110;
    s32 f114;
    u8 p1[0x150 - 0x118];
    s32 base;
    s32 last;
    u8 p2[0x16C - 0x158];
};
extern "C" {
extern void func_02139ad8(C *, s32);
extern void func_02139b7c(C *);
extern void func_0213cb98(C *);
extern s32 func_0213d468(void *);
extern s32 func_0213d480(void *);
extern s32 func_0213d498(void *);
extern s16 data_0217b880[];
extern C data_022c6798[];
void func_0213d024(void) {
    for (s32 i = 0; i < 4; i++) {
        C *c = &data_022c6798[i];
        if (!c->used) {
            continue;
        }
        if (c->f110 == 0) {
            func_0213cb98(c);
            continue;
        }
        if (c->pend && c->f114 != 0) {
            func_02139b7c(c);
            c->dirty = 1;
            c->pend  = 0;
        }
        if (c->dirty) {
            func_0213d480(c->anim);
            s32 v = c->base;
            s32 b = data_0217b880[v];
            s32 w = data_0217b880[func_0213d498(c->anim) >> 8];
            v     = w + b;
            if (v != c->last) {
                func_02139ad8(c, v);
                c->last = v;
            }
            if (c->stop && func_0213d468(c->anim)) {
                func_0213cb98(c);
            }
        }
    }
}
}
