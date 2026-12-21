#include "m2c.h"

s32 func_0202b65c(void *);                          /* extern */
s32 func_0202c6c8(s32, M2C_UNK);                    /* extern */
M2C_UNK func_0203a60c(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_0203d420(void *, M2C_UNK);             /* extern */
M2C_UNK func_0203d79c(void *);                      /* extern */
s32 func_0204021c(void *, M2C_UNK);                 /* extern */
M2C_UNK func_0204949c(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_020494b8(void *, M2C_UNK);             /* extern */
s32 func_02077154();                                /* extern */
M2C_UNK func_0207721c(s32, M2C_UNK);                /* extern */

void func_02040230(void *arg0, s32 arg1) {
    s32 temp_r5;

    M2C_FIELD(arg0, s32 *, 0x358) = arg1;
    if (func_0204021c(arg0, 2) != 0) {
        func_0203a60c(arg0, 0, 1);
        func_0203d420(arg0, 1);
        func_0204949c(arg0 + 0x38C, -1, -1);
        return;
    }
    temp_r5 = func_0202c6c8(func_0202b65c(arg0 + 0x1C), 0x42);
    if ((func_0204021c(arg0, 0x11) != 0) && (temp_r5 != 3)) {
        if ((temp_r5 == 0x18) && (M2C_FIELD(arg0, s32 *, 0x26C) == 3)) {
            M2C_FIELD(arg0, s32 *, 0x358) = 0x10;
        }
        func_0207721c(func_02077154(), 8);
    }
    func_020494b8(arg0 + 0x38C, 1);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1630), s32 *, 0x120) = 0;
    func_0204949c(arg0 + 0x38C, -1, -1);
    func_0203d420(arg0, 0);
    func_0203d79c(arg0);
    M2C_FIELD(arg0, s32 *, 0x2AC)  = 1;
    M2C_FIELD(arg0, s32 *, 0x132C) = 1;
    M2C_FIELD(arg0, s32 *, 0x1340) = 0;
    M2C_FIELD(arg0, s32 *, 0x1344) = 0;
}
