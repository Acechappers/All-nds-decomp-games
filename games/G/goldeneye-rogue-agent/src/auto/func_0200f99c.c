/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02009838(M2C_UNK *, s32, s32, s32);    /* extern */
extern s32 data_020b990c;
extern s32 data_020b992c;
extern M2C_UNK data_020b9a18;

void func_0200f99c(void *arg0) {
    if (arg0 == NULL) {
        func_02009838(&data_020b9a18, 0x146, data_020b992c, data_020b990c);
    }
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 4)    = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg0, s16 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0xE;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
}
