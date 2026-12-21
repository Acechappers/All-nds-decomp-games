#include "m2c.h"

M2C_UNK func_020247dc(void *, void *);              /* extern */
M2C_UNK func_02024838(void *, void *);              /* extern */
M2C_UNK func_020ade94(s32);                         /* extern */
M2C_UNK func_020ae0b0(void *);                      /* extern */
M2C_UNK func_020ae1ec(void *, s32, s32);            /* extern */
M2C_UNK func_020ae244(s32, s32);                    /* extern */
s32 func_020ae254(s32);                             /* extern */

void func_02024894(void *arg0, void *arg1) {
    s32 (*temp_r1)(void *);

    M2C_FIELD(arg0, s8 *, 0xC) = 1;
    func_020ade94(arg1 + 8);
    func_020ae244(arg1 + 8, arg1 + 0x50);
    M2C_FIELD(arg1, s32 *, 0xDC) = func_020ae254(arg1 + 8);
    func_020247dc(arg0, arg1);
    func_020ae1ec(arg1 + 8, M2C_FIELD(arg1, s32 *, 0xD4), M2C_FIELD(arg1, s32 *, 0xDC));
    func_020ae0b0(arg1 + 8);
    temp_r1 = M2C_FIELD(arg1, s32(**)(void *), 0xE4);
    if ((temp_r1 != NULL) && (temp_r1(arg1) != 0)) {
        func_02024838(arg0, arg1);
    }
    M2C_FIELD(arg1, s32 *, 4)  = 3;
    M2C_FIELD(arg0, s8 *, 0xC) = 0;
}
