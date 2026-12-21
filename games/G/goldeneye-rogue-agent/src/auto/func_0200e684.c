/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02009838(M2C_UNK *, s32, s32, s32);    /* extern */
M2C_UNK func_0200c070(void *, M2C_UNK, M2C_UNK);    /* extern */
extern M2C_UNK data_020b98fc;
extern s32 data_020b990c;
extern s32 data_020b992c;

void func_0200e684(void *arg0) {
    if (arg0 == NULL) {
        func_02009838(&data_020b98fc, 0x19F, data_020b992c, data_020b990c);
    }
    func_0200c070(arg0, 0, 0x50);
    M2C_FIELD(arg0, s16 *, 0xC) = 0;
    M2C_FIELD(arg0, s16 *, 0xE) = 0;
}
