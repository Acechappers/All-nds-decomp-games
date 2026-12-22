/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02020a74();                            /* extern */
M2C_UNK func_02020b80(void *, s32 *);               /* extern */
extern M2C_UNK data_02155808;

void *func_020201f8(void *arg0) {
    s32 sp0;

    func_02020a74();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02155808;
    M2C_FIELD(arg0, s16 *, 0xC)    = 0x7FFF;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 2;
    sp0                            = 0;
    func_02020b80(arg0, &sp0);
    return arg0;
}
