#include "m2c.h"
typedef struct {
    u8 x0;
    u8 y0;
    u8 x1;
    u8 y1;
    s32 *tiles;
} R;
extern u16 data_021a5444[];
s32 func_020bf2fc(void);
void func_020bc06c(void) {
    s32 id = func_020bf2fc();
    s32 n  = id + 1;
    R *r   = (R *) ((u8 *) data_021a5444 + data_021a5444[id]);
    R *end = (R *) ((u8 *) data_021a5444 + data_021a5444[n]);
    for (; r < end; r++) {
        s32 *t    = r->tiles;
        s32 *tend = t + (r->x1 - r->x0) * (r->y1 - r->y0);
        for (; t < tend; t++) {
            if (*t != -1) {
                *t = 0;
            }
        }
    }
}
