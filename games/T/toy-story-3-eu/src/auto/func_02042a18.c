/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02019444(M2C_UNK, s32, s32);           /* extern */
s32 func_0201f8d0();                                /* extern */
s32 func_0201f8e0(void *);                          /* extern */
M2C_UNK func_0201f908();                            /* extern */
M2C_UNK func_0215aba0(void *);                      /* extern */
M2C_UNK func_0215b05c();                            /* extern */
M2C_UNK func_0215b098(s32);                         /* extern */
extern M2C_UNK func_02042c94;

s32 func_02042a18(void *arg0) {
    s32 temp_r1;
    s32 var_r4;
    u32 temp_r0;
    u32 temp_r0_2;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xBC);
    if ((temp_r1 != 0) || (M2C_FIELD(arg0, s32 *, 0x94) != 0)) {
        if (temp_r1 != 0) {
            func_0201f908();
            M2C_FIELD(arg0, s32 *, 0xBC) = 0;
            temp_r0                      = func_0201f8d0() - M2C_FIELD(arg0, s32 *, 0x14);
            M2C_FIELD(arg0, s32 *, 0x20) = (s32) ((s32) (temp_r0 + (temp_r0 >> 0x1F)) >> 1);
        }
        if (M2C_FIELD(arg0, s32 *, 0x94) != 0) {
            func_0215b05c();
            func_0215b098(M2C_FIELD(arg0, s32 *, 0x94));
        } else {
            func_0215aba0(arg0 + 0x30);
        }
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    } else {
        if (temp_r1 != 0) {
            func_0201f908();
            M2C_FIELD(arg0, s32 *, 0xBC) = 0;
            temp_r0_2                    = func_0201f8d0() - M2C_FIELD(arg0, s32 *, 0x14);
            M2C_FIELD(arg0, s32 *, 0x20) = (s32) ((s32) (temp_r0_2 + (temp_r0_2 >> 0x1F)) >> 1);
        }
        if (M2C_FIELD(arg0, s32 *, 0x94) != 0) {
            func_0215b05c();
            func_0215b098(M2C_FIELD(arg0, s32 *, 0x94));
        } else {
            func_0215aba0(arg0 + 0x30);
        }
        var_r4                       = 0;
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
        func_02019444(0, M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x18) * 2);
        M2C_FIELD(arg0, s32 *, 0xA0)      = 3;
        M2C_FIELD(arg0, s32 *, 0xA4)      = (s32) M2C_FIELD(arg0, s32 *, 0x14);
        M2C_FIELD(arg0, s32 *, 0xA8)      = (s32) (M2C_FIELD(arg0, s32 *, 0x18) * 2);
        M2C_FIELD(arg0, s32 *, 0xAC)      = 0x800;
        M2C_FIELD(arg0, s32 *, 0xB0)      = 0;
        M2C_FIELD(arg0, M2C_UNK **, 0xB4) = &func_02042c94;
        M2C_FIELD(arg0, void **, 0xB8)    = arg0;
        if (func_0201f8e0(arg0 + 0xA0) == 0) {
            var_r4 = 1;
        }
        M2C_FIELD(arg0, s32 *, 0xBC) = var_r4;
    }
    return M2C_FIELD(arg0, s32 *, 0xBC);
}
