#include "m2c.h"
typedef struct {
    u8 x0;
    u8 y0;
    u8 x1;
    u8 y1;
    s32 p;
} R;
extern u16 data_021a5444[];
static inline R *getR(s32 i) {
    return (R *) ((u8 *) data_021a5444 + data_021a5444[i]);
}
R *func_020bf288(s32 arg0, u32 x, u32 y) {
    s32 n  = arg0 + 1;
    R *r   = (R *) ((u8 *) data_021a5444 + data_021a5444[arg0]);
    R *end = (R *) ((u8 *) data_021a5444 + data_021a5444[n]);
    for (; r < end; r++) {
        if (r->x0 <= x && x < r->x1 && r->y0 <= y && y < r->y1) {
            return r;
        }
    }
    return NULL;
}
