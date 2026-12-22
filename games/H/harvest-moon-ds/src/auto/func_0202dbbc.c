#include "m2c.h"
typedef struct O {
    s32 unk_0;
    s32 unk_4;
    s32 unk_8;
} O;
typedef struct E {
    O *obj;
    s16 unk_4;
    s16 unk_6;
} E;
typedef struct S {
    u8 unk_0[0x1C];
    u16 unk_1C;
    u8 unk_1E[4];
    u16 unk_22;
    u8 unk_24[0x94];
    E entries[0xA0];
    u16 count;
} S;
static inline void setpos(O *o, s32 x, s32 y) {
    o->unk_4 = x << 8;
    o->unk_8 = y << 8;
}
void func_0202dbbc(S *arg0, O *arg1, s32 arg2, s32 arg3) {
    E *e = arg0->entries;
    s32 i;
    for (i = 0; i < arg0->count; i++, e++) {
        if (e->obj == arg1) {
            e->unk_6 = arg3 + arg0->unk_22 * 8;
            setpos(arg1, arg2, e->unk_6 - arg0->unk_1C);
            return;
        }
    }
}
