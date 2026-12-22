/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"

extern s32 data_021c8c5c;

typedef struct {
    u32 a : 8;
    u32 b : 8;
    u32 c : 16;
} B;

static inline B *get(s32 i) {
    s32 t = data_021c8c5c + 0x5E44;
    return (B *) t + (i - 0xA7);
}

void func_020aa7dc(void *arg0, s32 v) {
    B *p = get(M2C_FIELD(arg0, s32 *, 4));
    if (v < 0) {
        v = 0;
    }
    if (v > 0xFF) {
        v = 0xFF;
    }
    p->b = v;
}
