#include "m2c.h"

s32 func_0201f7ec(); /* extern */
M2C_UNK func_0201fafc(); /* extern */
M2C_UNK func_0204e454();                            /* extern */
extern M2C_UNK data_020a1028;
extern M2C_UNK func_020569bc;
extern M2C_UNK func_02064510;
extern M2C_UNK func_0206452c;

void *func_020643b4(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a1028;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    temp_r0                        = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 != 0) {
        func_0201fafc(temp_r0, 0x3C, 8, &func_020569bc);
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    M2C_FIELD(arg0, s32 *, 8)    = arg1;
    M2C_FIELD(arg0, s32 *, 4)    = func_0201f7ec(arg1, 0x3C, 8, &func_02064510, &func_020569bc);
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        func_0204e454();
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = arg2;
    M2C_FIELD(arg0, s32 *, 0x10) = func_0201f7ec(arg2, 8, 0, &func_0206452c, NULL);
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    return arg0;
}
