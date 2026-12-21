#include "m2c.h"

s32 func_0205a064(s32);                             /* extern */
M2C_UNK func_0205af14(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_0205af54(void *);                      /* extern */
M2C_UNK func_020ad354(s32, M2C_UNK);                /* extern */
extern M2C_UNK data_02151ac4;
extern M2C_UNK data_02151b50;

s32 func_0205ad8c(void *arg0, M2C_UNK arg1) {
    s32 temp_r6;
    s32 var_r0;
    void **temp_r0;

    temp_r6 = func_0205a064(M2C_FIELD(arg0, s32 *, 0x10));
    if (M2C_FIELD(&data_02151ac4, s32 *, 0) == 0) {
        var_r0 = M2C_FIELD(&data_02151ac4, s32 *, 8) & 2;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_0205af14(arg0, 0, 0);
    }
    func_020ad354(temp_r6, arg1);
    temp_r0 = M2C_FIELD(arg0, void ***, 0x24);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK *, M2C_UNK), 0x1C)(temp_r0, &data_02151b50, arg1);
    func_0205af54(arg0);
    *(s32 *) 0x04000014 =
        (M2C_FIELD(arg0, s32 *, 0x4C) & 0x1FF) | (0x01FF0000 & (((s32) M2C_FIELD(arg0, s32 *, 0x50) >> 1) << 0x10));
    return 1;
}
