#include "m2c.h"

typedef struct {
    s32 w[4];
} Blk_020211d0;

typedef struct {
    s32 id;
    s32 val;
    Blk_020211d0 blk;
    s32 last;
} Src_020211d0;

typedef struct {
    void *p;
    s32 a;
    s32 b;
    Src_020211d0 s;
    s32 pad;
} Arg_020211d0;

void func_02021258(s32 a0, s32 a1, Arg_020211d0 *a2);
u32 func_020213f0(s32 a0);
extern s32 data_0217c638;

s32 func_020211d0(s32 a0, Src_020211d0 *src) {
    Arg_020211d0 arg;
    Arg_020211d0 *pa;
    arg.p      = &data_0217c638;
    arg.a      = 4;
    arg.b      = 2;
    arg.s.id   = src->id;
    arg.s.val  = src->val;
    arg.s.blk  = src->blk;
    arg.s.last = src->last;
    pa         = &arg;
    func_02021258(a0, func_020213f0(a0) - 2 <= 2 ? 4 : 1, pa);
    return 1;
}
