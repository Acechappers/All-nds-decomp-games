/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0202b0c0();                            /* extern */
s32 func_0202b65c(void *);                          /* extern */
s32 func_0202c770(s32, s32);                        /* extern */
M2C_UNK func_0202c8f8(s32);                         /* extern */
extern M2C_UNK data_0213d6b4;
extern M2C_UNK data_0214a980;

void *func_02072ca4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r2;
    s32 var_r4;
    void *temp_r3;

    func_0202b0c0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214a980;
    func_0202c8f8(arg0 + 0x18);
    M2C_FIELD(arg0, M2C_UNK **, 0x74)  = &data_0213d6b4;
    M2C_FIELD(arg0, s32 *, 0x78)       = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x140) = &data_0213d6b4;
    M2C_FIELD(arg0, s32 *, 0x144)      = 0;
    M2C_FIELD(arg0, s32 *, 8)          = 0;
    M2C_FIELD(arg0, s32 *, 0xC)        = 0;
    M2C_FIELD(arg0, s32 *, 0x10)       = 0;
    M2C_FIELD(arg0, s32 *, 0x14)       = 0;
    M2C_FIELD(arg0, s32 *, 0x38)       = 0;
    M2C_FIELD(arg0, s32 *, 4)          = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)       = -1;
    M2C_FIELD(arg0, s32 *, 0x64)       = -1;
    M2C_FIELD(arg0, s32 *, 0x68)       = -1;
    M2C_FIELD(arg0, s32 *, 0x6C)       = 0;
    M2C_FIELD(arg0, s32 *, 0x70)       = 0;
    M2C_FIELD(arg0, s32 *, 0x40)       = arg1;
    M2C_FIELD(arg0, s32 *, 0x44)       = arg2;
    M2C_FIELD(arg0, s32 *, 0x48)       = arg3;
    M2C_FIELD(arg0, s32 *, 0x4C)       = func_0202c770(func_0202b65c(arg0), 0x28A);
    M2C_FIELD(arg0, s32 *, 0x50)       = func_0202c770(func_0202b65c(arg0), 0x28B);
    M2C_FIELD(arg0, s32 *, 0x54)       = func_0202c770(func_0202b65c(arg0), 0x28C);
    var_r4                             = 3;
    do {
        temp_r3 = arg0 + (var_r4 * 4);
        temp_r2 = M2C_FIELD(temp_r3, s32 *, 0x34);
        var_r4 += 1;
        if (temp_r2 >= 0) {
            M2C_FIELD(temp_r3, s32 *, 0x4C) = 1;
        } else {
            M2C_FIELD(temp_r3, s32 *, 0x4C) = 0;
        }
    } while (var_r4 < 6);
    return arg0;
}
