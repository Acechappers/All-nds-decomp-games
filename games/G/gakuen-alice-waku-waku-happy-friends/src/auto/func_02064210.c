#include "m2c.h"

M2C_UNK func_020232f4(M2C_UNK *, s32, s32, M2C_UNK); /* extern */
M2C_UNK func_020234b0(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_02023518(s32);                         /* extern */
M2C_UNK func_02024340(s32);                         /* extern */
M2C_UNK func_02025b34(M2C_UNK, s32);                /* extern */
extern s32 data_02149c28;
extern M2C_UNK data_0215e2d0;
extern M2C_UNK data_0215e2f4;

void func_02064210(void) {
    func_02023518(M2C_FIELD(&data_0215e2d0, s32 *, 0x14));
    func_020234b0(M2C_FIELD(&data_0215e2d0, s32 *, 0x14), 0x100000, 0, 0, 0);
    func_020232f4(&data_0215e2f4, data_02149c28, M2C_FIELD(&data_0215e2d0, s32 *, 0x14), 0);
    func_02024340(M2C_FIELD(&data_0215e2d0, s32 *, 0x14));
    func_02025b34(0xA, M2C_FIELD(&data_0215e2d0, s32 *, 0x14));
}
