#include "m2c.h"
typedef struct {
    u8 x0, y0, x1, y1;
    u32 *data;
} R;
typedef union {
    s32 w;
    struct {
        u8 type : 3;
    } b;
    struct {
        u32 t : 3;
        u32 p : 5;
        u32 v : 5;
    } f;
} C;
s32 func_020bf2fc(void);
extern u16 data_021a5444[];
s32 func_020be2c0(void) {
    s32 n     = func_020bf2fc();
    s32 n1    = n + 1;
    u8 *base  = (u8 *) data_021a5444;
    R *r      = (R *) (base + data_021a5444[n]);
    R *end    = (R *) (base + data_021a5444[n1]);
    s32 count = 0;
    C *p, *pend;
    for (; r < end; r++) {
        p    = (C *) r->data;
        pend = p + (r->x1 - r->x0) * (r->y1 - r->y0);
        for (; p < pend; p++) {
            if (p->w != -1 && p->b.type == 1 && p->f.v != 0x14) {
                count++;
            }
        }
    }
    return count;
}
