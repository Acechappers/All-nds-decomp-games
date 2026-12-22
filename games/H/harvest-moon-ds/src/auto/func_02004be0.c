#include "m2c.h"
void func_020022c0(s32, s32, s32 *, s32);
void func_020214b8(void *);
s32 func_020c7660(s32);
void func_020d2bec(void *);
void func_02004be0(void *arg0, void *arg1) {
    s32 sp0[5];

    if (func_020c7660(0) == 0 && M2C_FIELD(arg0, u8 *, 0x1EBC) != 0 &&
        !(M2C_FIELD(arg1, u8 *, 0xC11) == 5 && M2C_FIELD(arg1, u8 *, 0x902) == 1)) {
        func_020d2bec((s8 *) arg1 + 0x35C4);
        sp0[0] = 0;
        func_020022c0(M2C_FIELD(arg0, s32 *, 8), 3, sp0, 0);
        return;
    }
    func_020214b8((s8 *) arg0 + 0xC);
}
