#include "m2c.h"
struct Q {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
};
void func_020022c0(s32, s32, struct Q *, s32);
s32 func_020c7660(s32);
void func_020c62fc(s32, s32, s32);
void func_02016e70(void *, s32);
struct S {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 unk_C[0x2505];
    u8 unk_2511;
    u8 unk_2512;
    u8 unk_2513[0x4D];
    u8 unk_2560;
    u8 unk_2561[0x6D3];
    s32 unk_2C34;
};
void func_0207d09c(struct S *s, s32 a) {
    struct Q q;
    if (func_020c7660(0) != 0) {
        return;
    }
    if (s->unk_2560 != 0 && s->unk_2511 != 0) {
        if (s->unk_2512 == 0) {
            func_020c62fc(6, 1, 1);
            func_020c62fc(6, 1, 0);
            s->unk_2512 = 1;
        } else {
            q.a = 0;
            func_020022c0(s->unk_08, s->unk_2C34, &q, 0);
            return;
        }
    }
    func_02016e70(s, a);
}
