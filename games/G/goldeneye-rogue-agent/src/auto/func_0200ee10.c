/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02009838(M2C_UNK *, s32, s32, s32);    /* extern */
M2C_UNK func_0200e778(void *, M2C_UNK);             /* extern */
s32 func_0200fa00();                                /* extern */
extern s32 data_020b990c;
extern s32 data_020b9914;
extern s32 data_020b9924;
extern s32 data_020b992c;
extern M2C_UNK data_020b9a18;

void func_0200ee10(void *arg0, s32 arg1) {
    s32 var_r0;

    if (func_0200fa00() == 0) {
        func_02009838(&data_020b9a18, 0x355, data_020b992c, data_020b9924);
    }
    if ((arg0 == NULL) || (arg1 == 0)) {
        func_02009838(&data_020b9a18, 0x356, data_020b992c, data_020b990c);
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) & 0x20) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        func_02009838(&data_020b9a18, 0x357, data_020b992c, data_020b9914);
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    func_0200e778(arg0, 3);
}
