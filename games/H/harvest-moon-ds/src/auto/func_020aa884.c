/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"

extern s32 data_021c8c5c;

typedef struct {
    u32 a : 1;
    u32 b : 1;
    u32 c : 1;
    u32 d : 13;
    u32 e : 1;
    u32 f : 15;
} B;

static inline s32 get(s32 i) {
    s32 t = data_021c8c5c + 0x5E44;
    return t + (i - 0xA7) * 4;
}

void func_020aa884(void *arg0, s32 arg1) {
    B *p       = (B *) get(M2C_FIELD(arg0, s32 *, 4));
    *(u32 *) p = (*(u32 *) p & ~1) | 0x10003;
    if (arg1) {
        *(u32 *) p |= 4;
    }
}
