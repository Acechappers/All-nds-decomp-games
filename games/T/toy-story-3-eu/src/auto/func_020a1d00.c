/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0208fa20();                            /* extern */
extern M2C_UNK data_0219e2c4;

void *func_020a1d00(void *arg0) {
    func_0208fa20();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0219e2c4;
    M2C_FIELD(arg0, s32 *, 0x228)  = 1;
    M2C_FIELD(arg0, s32 *, 0x22C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x230)  = -1;
    M2C_FIELD(arg0, s32 *, 0x234)  = 0;
    M2C_FIELD(arg0, s32 *, 0x238)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1EC)  = (s32) (M2C_FIELD(arg0, s32 *, 0x1EC) | 0x40000);
    return arg0;
}
