#include "m2c.h"
typedef struct F {
    u8 unk_0[0x2C];
    s32 unk_2C;
    u32 unk_30;
} F;
typedef struct In {
    F *f;
    s32 pos;
} In;
typedef struct Out {
    s32 a;
    s32 b;
} Out;
typedef struct S {
    u8 unk_0[8];
    F *f;
    u8 unk_C[0x24];
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
} S;
s32 func_021430a0(S *, s32);
void func_02143280(In *, Out *, s32);
s32 func_02143aec(S *arg0) {
    Out out;
    In in;
    F *f  = arg0->f;
    s32 n = arg0->unk_34;
    if (n * 8 >= f->unk_30) {
        return 1;
    }
    in.f   = f;
    in.pos = n * 8 + f->unk_2C;
    func_02143280(&in, &out, 8);
    arg0->unk_30 = out.a;
    arg0->unk_34 = out.b;
    arg0->unk_38 = n;
    return func_021430a0(arg0, 7);
}
