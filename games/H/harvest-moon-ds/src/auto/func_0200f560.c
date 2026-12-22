#include "m2c.h"

void func_020022c0(void *, s32, s32 *, s32); /* extern */
s32 func_02016ffc(s32);                             /* extern */
M2C_UNK func_020214b8(void *);                      /* extern */
s32 func_020c7660(M2C_UNK);                         /* extern */

void func_0200f560(void *arg0) {
    s32 sp0[5];
    s32 temp_r0;

    if (func_020c7660(0) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x1DF0) != 0) {
        temp_r0 = func_02016ffc(M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 8));
        sp0[0]  = 0;
        func_020022c0(M2C_FIELD(arg0, void **, 8), temp_r0, sp0, 0);
        return;
    }
    func_020214b8((s8 *) arg0 + 0xC);
}
