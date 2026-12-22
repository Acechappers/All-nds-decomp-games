/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_020a113c();                            /* extern */
extern M2C_UNK data_021a2ee0;

void *func_0214b130(void *arg0) {
    func_020a113c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021a2ee0;
    M2C_FIELD(arg0, s32 *, 0x74)   = 0;
    M2C_FIELD(arg0, s32 *, 0x70)   = 0;
    M2C_FIELD(arg0, s32 *, 0x7C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x78)   = 0;
    M2C_FIELD(arg0, s32 *, 0x80)   = 0;
    M2C_FIELD(arg0, s32 *, 0x84)   = 0;
    M2C_FIELD(arg0, s32 *, 0x88)   = 0;
    M2C_FIELD(arg0, s32 *, 0x8C)   = -1;
    M2C_FIELD(arg0, s32 *, 0x90)   = 1;
    return arg0;
}
