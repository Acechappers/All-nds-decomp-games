#include "m2c.h"
typedef struct {
    u8 x0, y0, x1, y1;
    s32 *data;
} R;
typedef struct {
    u32 t : 3;
    u32 p : 15;
    u32 f : 1;
    u32 q : 13;
} F;
static inline s32 T(s32 *p) {
    return *(u8 *) p << 29 >> 29;
}
s32 func_020bf2fc(void);
extern u16 data_021a5444[];
void func_020bbcb4(void) {
    s32 n = func_020bf2fc();
    s32 n1;
    R *r;
    R *end;
    s32 *p;
    s32 *pend;
    if (n == 0xB) {
        return;
    }
    n1  = n + 1;
    r   = (R *) ((u8 *) data_021a5444 + data_021a5444[n]);
    end = (R *) ((u8 *) data_021a5444 + data_021a5444[n1]);
    for (; r < end; r++) {
        p    = r->data;
        pend = p + (r->x1 - r->x0) * (r->y1 - r->y0);
        for (; p < pend; p++) {
            if (*p != -1 && ((u32) (*(u8 *) p << 29) >> 29) == 3) {
                ((F *) p)->f = 0;
            }
        }
    }
}
