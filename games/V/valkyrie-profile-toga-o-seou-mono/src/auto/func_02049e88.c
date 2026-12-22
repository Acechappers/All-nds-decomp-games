#include "m2c.h"

M2C_UNK func_02049724();                   /* extern */
extern M2C_UNK data_0209d0fc;

s32 func_02049e88(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x58) == 0) {
        func_02049724(&data_0209d0fc);
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x9C) == 1) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0xA8);
}
