/* compiler: 2.0/sp1p5 -flag no-opt_dead_assignments */
#include "m2c.h"

M2C_UNK func_020087a4(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_02008870(s32, s32, M2C_UNK);           /* extern */
s32 *func_0202776c(M2C_UNK *, s32);                 /* extern */
s32 *func_02027908(M2C_UNK *, s32);                 /* extern */
extern M2C_UNK data_02158600;
extern M2C_UNK data_02158610;

void func_02028b30(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 temp_r6;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x18);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x1C);
    temp_r6 = *func_0202776c(&data_02158610, M2C_FIELD(arg0, s32 *, 0x14));
    func_02008870(temp_r6, M2C_FIELD(arg0, s32 *, 0xC) + (temp_r5 << 5), 0x20);
    func_02008870(temp_r6 + 0x20, M2C_FIELD(arg0, s32 *, 0xC) + (temp_r4 << 5), 0x20);
    temp_r4_2 = M2C_FIELD(arg0, s32 *, 8);
    func_020087a4(*func_02027908(&data_02158600, M2C_FIELD(arg0, s32 *, 0x10)), temp_r4_2, 0x8000);
}
