#include "m2c.h"
typedef struct Tbl {
    s32 v[14];
} Tbl;
extern Tbl data_0215f1dc;
typedef struct G {
    u8 unk_0[0x8E4C];
    s32 unk_8E4C;
    s32 unk_8E50;
} G;
extern G *data_021c8c5c;
typedef struct S {
    s32 unk_0;
    s32 unk_4;
    u8 unk_8[8];
    u8 unk_10[0x23];
    u8 unk_33;
} S;
void func_0212ea20(void *, s32 *, s32);
void func_02105f1c(S *arg0, s32 arg1, s32 *arg2, s32 arg3, s32 arg4) {
    Tbl t = data_0215f1dc;
    if (arg0->unk_33 == 0) {
        return;
    }
    func_0212ea20(arg0->unk_10, arg2 + t.v[arg1], 0);
    data_021c8c5c->unk_8E4C = arg3;
    data_021c8c5c->unk_8E50 = arg4;
    arg0->unk_0             = data_021c8c5c->unk_8E4C;
    arg0->unk_4             = data_021c8c5c->unk_8E50;
}
