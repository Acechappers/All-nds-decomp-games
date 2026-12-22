#include "m2c.h"
typedef struct {
    u8 type : 3;
    u8 f3 : 1;
    u8 f4 : 1;
    u8 f5 : 1;
    u8 f6 : 2;
    u8 pad[3];
} T;
typedef struct {
    u32 lo : 8;
    u32 g : 5;
    u32 mid : 14;
    u32 h : 2;
    u32 top : 3;
} W;
typedef struct R {
    u8 x0;
    u8 y0;
    u8 x1;
    u8 y1;
    T *map;
} R;
extern u16 data_021a5444[];
extern s32 func_020bf2fc(void);
s32 func_020beaa0(void) {
    s32 k     = func_020bf2fc();
    s32 count = 0;
    s32 k1    = k + 1;
    R *r      = (R *) ((u8 *) data_021a5444 + data_021a5444[k]);
    R *end    = (R *) ((u8 *) data_021a5444 + data_021a5444[k1]);
    for (; r < end; r++) {
        T *t  = r->map;
        T *te = t + (r->x1 - r->x0) * (r->y1 - r->y0);
        for (; t < te; t++) {
            if (*(s32 *) t == -1) {
                continue;
            }
            if (!t->f5) {
                if (t->type != 3) {
                    continue;
                }
                if (((W *) t)->g < 6 || ((W *) t)->g >= 0x17) {
                    continue;
                }
            }
            if (t->type == 1) {
                if (((W *) t)->g == 0x14) {
                    continue;
                }
            }
            if (t->type == 2) {
                if (((W *) t)->h >= 2) {
                    continue;
                }
            }
            count++;
        }
    }
    return count;
}
