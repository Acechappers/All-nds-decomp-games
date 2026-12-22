/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02080224();                            /* extern */
M2C_UNK func_020a16e4(void *);                      /* extern */
M2C_UNK func_020b5fa4(void *, M2C_UNK);             /* extern */
extern M2C_UNK data_0219e7c4;

void *func_020b57e4(void *arg0) {
    func_02080224();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0219e7c4;
    M2C_FIELD(arg0, s32 *, 0x1E4)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1E8)  = 0;
    M2C_FIELD(arg0, s8 *, 0x18)    = 0x22;
    M2C_FIELD(arg0, s32 *, 0x1D8)  = 0x14E6;
    func_020a16e4(arg0);
    func_020b5fa4(arg0, 0);
    M2C_FIELD(arg0, s32 *, 0x1E0) = 5;
    return arg0;
}
