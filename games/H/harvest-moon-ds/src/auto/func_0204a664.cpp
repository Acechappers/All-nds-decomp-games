#include "m2c.h"
struct S {
    u8 unk_00[0x1F08];
    u8 *cur;
    s32 state;
    s32 a;
    s32 b;
    s32 snd;
};
extern "C" {
s32 func_02051a7c(void);
s32 func_020c7660(s32);
void func_0212ea20(void *, s32, s32);
void func_0204ab98(struct S *, s32);
void func_020c5844(s32, u8);
void func_02017a98(void *, s32);
void func_02004b0c(void *, s32);
s32 func_0204a664(struct S *s) {
    if (func_02051a7c() != 0) {
        return 0;
    }
    if (func_020c7660(0) != 0) {
        return 0;
    }
    switch (s->state) {
        case 0:
            func_0212ea20((u8 *) s + 0x1E58, 0, 0);
            func_0204ab98(s, s->a);
            s->state++;
            return 0;
        case 1:
            if (s->snd != 0x18) {
                func_020c5844(0, s->snd);
            }
            if (s->cur == (u8 *) s + 0x1EEC) {
                func_02017a98((u8 *) s + 0x1EF0, 1);
            } else {
                func_02004b0c((u8 *) s + 0x1EC0, 1);
            }
            func_0212ea20((u8 *) s + 0x1E58, 1, 0);
            func_0204ab98(s, s->b);
            s->state++;
            return 0;
    }
    return 0;
}
}
