#include "m2c.h"

M2C_UNK func_02008758(M2C_UNK, void *, M2C_UNK);    /* extern */
s32 func_0205dfbc();                                /* extern */
s32 func_02062d74(M2C_UNK);                         /* extern */
extern M2C_UNK data_0214e0c0;
extern s32 data_0215d0ec;

void *func_020c00f8(void *arg0) {
    s32 var_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214e0c0;
    M2C_FIELD(arg0, s32 *, 0x5A0)  = 0;
    M2C_FIELD(arg0, s8 *, 0x5A8)   = 0;
    M2C_FIELD(arg0, s8 *, 0x5A9)   = 0;
    M2C_FIELD(arg0, s32 *, 0x5AC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x5B0)  = 0;
    M2C_FIELD(arg0, s32 *, 0x5B4)  = 0;
    if (data_0215d0ec == 0) {
        var_r0 = func_02062d74(0xCC);
        if (var_r0 != 0) {
            var_r0 = func_0205dfbc();
        }
        data_0215d0ec = var_r0;
    }
    func_02008758(0, arg0 + 4, 0x270);
    func_02008758(0, arg0 + 0x558, 0x3C);
    func_02008758(0, arg0 + 0x594, 0xC);
    return arg0;
}
