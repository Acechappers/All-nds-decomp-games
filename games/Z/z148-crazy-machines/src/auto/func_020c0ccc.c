#include "m2c.h"

s32 func_0200c218();                                /* extern */
s32 func_0200cee0(s32);                             /* extern */
s32 func_0200cf34();                                /* extern */
s32 func_0200cf5c();                                /* extern */
M2C_UNK *func_020c0f00(void *);                     /* extern */
M2C_UNK func_020c1cc4(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_020c3e78(void *, M2C_UNK *);           /* extern */
extern M2C_UNK data_02103fd4;
extern M2C_UNK data_02103fdc;
extern M2C_UNK data_02103fe4;
extern M2C_UNK data_02151b18;

s32 func_020c0ccc(void *arg0, s32 arg1) {
    M2C_UNK *var_r1;
    s32 temp_r0;

    temp_r0 = func_0200cee0(arg1);
    if (temp_r0 != 0) {
        var_r1 = &data_02103fd4;
    } else {
        var_r1 = &data_02103fdc;
    }
    func_020c3e78(arg0 + 0x6C, var_r1);
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, s32 *, 0x14) = arg1;
        M2C_FIELD(arg0, s32 *, 0x24) = func_0200c218();
        func_020c3e78(arg0 + 0x6C, func_020c0f00(arg0));
        if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
            M2C_FIELD(arg0, s32 *, 0x28) = func_0200cf5c();
            M2C_FIELD(arg0, s32 *, 0x2C) = func_0200cf34();
            return 1;
        }
    }
    func_020c1cc4(&data_02151b18, 0x21, &data_02103fe4);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    return 0;
}
