#include "m2c.h"

M2C_UNK func_020acda4(void *);                      /* extern */
s32 func_020ad220(void *, M2C_UNK);                 /* extern */
M2C_UNK func_020ad3cc();                            /* extern */
M2C_UNK func_020baf2c(void *);                      /* extern */
s32 func_020bcd3c();                                /* extern */
M2C_UNK func_020bcd50(s32);                         /* extern */

void func_020add1c(void *arg0, s32 arg1) {
    s32 temp_r4;
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 8);
    if (M2C_FIELD(temp_r5, s32 *, 0xC) & 4) {
        temp_r4                         = func_020bcd3c();
        M2C_FIELD(temp_r5, s32 *, 0xC)  = (s32) (M2C_FIELD(temp_r5, s32 *, 0xC) | 8);
        M2C_FIELD(temp_r5, s32 *, 0x14) = arg1;
        func_020baf2c(temp_r5 + 0x18);
        func_020bcd50(temp_r4);
        return;
    }
    func_020acda4(temp_r5);
    if (func_020ad220(arg0, 1) == 0) {
        return;
    }
    func_020ad3cc();
}
