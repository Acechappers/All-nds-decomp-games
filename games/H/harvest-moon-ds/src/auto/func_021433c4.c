#include "m2c.h"
typedef struct F {
    u8 unk_0[0x34];
    s32 unk_34;
} F;
typedef struct In {
    F *f;
    s32 pos;
} In;
typedef struct Out {
    s32 a;
    u16 b;
    u16 c;
} Out;
typedef struct E {
    s32 unk_0;
    u16 unk_4;
    u16 unk_6;
    s32 unk_8;
} E;
typedef struct S {
    u8 unk_0[8];
    F *f;
    u8 unk_C[0x14];
    E cur;
    s32 unk_2C;
    E next;
} S;
void func_02143280(In *, Out *, s32);
s32 func_021433c4(S *arg0) {
    Out out;
    In in;
    F *f   = arg0->f;
    E *e   = &arg0->next;
    in.f   = f;
    in.pos = f->unk_34 + e->unk_4 * 8;
    func_02143280(&in, &out, 8);
    arg0->cur = *e;
    if (e->unk_6 == 0 && e->unk_8 == 0) {
        arg0->cur.unk_6 = out.b;
        arg0->cur.unk_8 = f->unk_34 + out.a;
    }
    arg0->unk_2C = out.c & 0xFFF;
    return 0;
}
