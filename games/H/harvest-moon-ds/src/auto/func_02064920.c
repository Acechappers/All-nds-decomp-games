#include "m2c.h"
void func_0212ea20(void *, s32, s32);
void func_02024d84(void *, s32, s32, s32);
void func_02017904(void *, void *, s32);
struct S {
    u8 unk_00[0xC];
    u8 unk_0C[0x3C];
    u8 unk_48[4];
    s32 unk_4C;
    s32 unk_50;
    u8 unk_54[4];
    s8 unk_58;
    u8 unk_59[3];
    u8 unk_5C[0x17];
    u8 unk_73;
    u8 unk_74[0xF5];
    s8 unk_169;
    s8 unk_16A;
    s8 unk_16B;
};
void func_02064920(struct S *s) {
    s8 st = s->unk_16B;
    if (st == 1) {
        func_0212ea20(s->unk_5C, 1, 0);
        s->unk_16B = 2;
    } else if (st == 2) {
        if (s->unk_73 == 0) {
            s->unk_16B = 3;
        }
    } else if (st == 3) {
        func_02024d84(s->unk_0C, 0x33, s->unk_169, 0x20);
        func_02017904(s->unk_48, s->unk_0C, 2);
        s->unk_4C  = 0x8000;
        s->unk_50  = 0x4000;
        s->unk_58  = 2;
        s->unk_16B = 4;
    } else if (st == 4 && s->unk_73 == 0) {
        func_0212ea20(s->unk_5C, 0, 0);
        s->unk_16B = 5;
    }
}
