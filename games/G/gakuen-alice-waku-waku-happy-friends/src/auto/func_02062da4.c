#include "m2c.h"

s32 func_0200747c(M2C_UNK, s32, M2C_UNK);           /* extern */
s32 func_02007748(M2C_UNK);                         /* extern */
s32 func_0200775c(M2C_UNK);                         /* extern */
s32 func_0201a140(s32, s32, M2C_UNK);               /* extern */
M2C_UNK func_0201a8d8(M2C_UNK *, s32, M2C_UNK);     /* extern */
s32 func_02062e54(s32, M2C_UNK);                    /* extern */
s32 func_02062e68(s32, M2C_UNK);                    /* extern */
extern s32 data_0215d0f4;
extern M2C_UNK data_0215d0f8;

void func_02062da4(void) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r4_2;

    temp_r4       = func_02062e54(func_02007748(0), 0x20);
    temp_r4_2     = func_02062e68(func_0200775c(0), 0x20) - temp_r4;
    temp_r0       = func_0201a140(func_0200747c(0, temp_r4_2, 0x20), temp_r4_2, 0);
    data_0215d0f4 = temp_r0;
    func_0201a8d8(&data_0215d0f8, temp_r0, 0x20);
}
