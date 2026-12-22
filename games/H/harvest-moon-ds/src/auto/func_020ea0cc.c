#include "m2c.h"
typedef struct {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 b3 : 5;
    u32 rest : 24;
} F;
typedef struct {
    u8 pad[0x40];
    s32 id;
    F *f;
} S;
void func_020ea0cc(S *arg0) {
    if (!arg0->f->b0) {
        return;
    }
    if (arg0->id != 0xAE) {
        return;
    }
    if (arg0->f->b1) {
        arg0->f->b3 = 0;
    } else {
        arg0->f->b3++;
    }
    arg0->f->b1 = 0;
    arg0->f->b2 = 0;
}
