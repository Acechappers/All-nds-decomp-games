/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0201bff8(s32);                         /* extern */
M2C_UNK func_02020a74();                            /* extern */
M2C_UNK func_02020b80(void *, s32 *);               /* extern */
extern M2C_UNK data_02161a9c;

void *func_020a69f4(void *arg0) {
    s32 sp0;

    func_02020a74();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02161a9c;
    func_0201bff8(arg0 + 0xC);
    M2C_FIELD(arg0, s32 *, 0x5C) = 0x7FFFFFFF;
    M2C_FIELD(arg0, s32 *, 0x60) = -1;
    M2C_FIELD(arg0, s32 *, 0x64) = -1;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 2;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    sp0                          = 0;
    func_02020b80(arg0, &sp0);
    M2C_FIELD(arg0, s8 *, 4) = 0x1F;
    return arg0;
}
