#include "m2c.h"

typedef struct {
    s32 id;
    s8 b0;
    u8 b1;
    u8 b2;
    u8 b3;
} Src_020210c8;

typedef struct {
    void *p;
    s32 a;
    s32 b;
    Src_020210c8 s;
    u8 rest[0x18];
} Arg_020210c8;

void func_02021258(s32 a0, s32 a1, Arg_020210c8 *a2);
u32 func_020213f0(s32 a0);
extern s32 data_0217c638;

s32 func_020210c8(s32 a0, Src_020210c8 *src) {
    Arg_020210c8 arg;
    Arg_020210c8 *pa;
    arg.p    = &data_0217c638;
    arg.a    = 2;
    arg.b    = 0;
    arg.s.id = src->id;
    arg.s.b0 = src->b0;
    arg.s.b1 = src->b1;
    arg.s.b2 = src->b2;
    arg.s.b3 = src->b3;
    pa       = &arg;
    func_02021258(a0, func_020213f0(a0) - 2 <= 2 ? 2 : 1, pa);
    return 1;
}
