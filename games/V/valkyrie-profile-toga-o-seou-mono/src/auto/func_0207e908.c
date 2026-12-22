#include "m2c.h"

void *func_0204e330();                       /* extern */
M2C_UNK func_020583fc();                            /* extern */
M2C_UNK func_02067c68();            /* extern */
extern M2C_UNK data_020a1560;
extern M2C_UNK data_020a15a4;

void func_0207e908(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r5;
    void *temp_r0;

    var_r5 = arg2;
    if (arg1 != 0) {
        temp_r0 = func_0204e330(0x7C);
        if (temp_r0 != NULL) {
            func_020583fc();
            M2C_FIELD(temp_r0, M2C_UNK **, 0)    = &data_020a1560;
            M2C_FIELD(temp_r0, M2C_UNK **, 0x18) = &data_020a15a4;
            M2C_FIELD(temp_r0, s32 *, 0x60)      = 0;
            M2C_FIELD(temp_r0, s32 *, 0x64)      = 0;
            M2C_FIELD(temp_r0, s32 *, 0x68)      = 0;
            M2C_FIELD(temp_r0, s32 *, 0x6C)      = 0;
            M2C_FIELD(temp_r0, s32 *, 0x70)      = 0;
            M2C_FIELD(temp_r0, s16 *, 0x74)      = 0;
            M2C_FIELD(temp_r0, s16 *, 0x76)      = 0;
            M2C_FIELD(temp_r0, s8 *, 0x78)       = 0;
            M2C_FIELD(temp_r0, s8 *, 0x79)       = 1;
            M2C_FIELD(temp_r0, s8 *, 0x7A)       = 1;
        }
        if (var_r5 < 0) {
            var_r5 = 0;
        }
        M2C_FIELD(arg0, void **, 0x24) = temp_r0;
        func_02067c68(temp_r0, arg1, (u16) var_r5);
    }
    M2C_FIELD(arg0, s8 *, 0x19) = 1;
    M2C_FIELD(arg0, s8 *, 0x1A) = 1;
}
