#include "m2c.h"

M2C_UNK func_0202ac18(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
void *func_0202e68c();                              /* extern */
s32 func_0202f500(s32);                             /* extern */
s8 func_02033018();                                 /* extern */
s32 func_02033044();                                /* extern */
M2C_UNK func_0203a0c0(M2C_UNK, s32, M2C_UNK);       /* extern */

void func_0202f324(void) {
    s32 temp_r5;
    void *temp_r4;

    temp_r5 = func_02033044();
    temp_r4 = func_0202e68c();
    func_0202ac18(temp_r5 + 4, 0, -0x14, 0x15, (s32) (u8) (func_0202f500(temp_r5) + 1), 0, 0);
    M2C_FIELD(temp_r4, s8 *, 0x10) = func_02033018();
    func_0203a0c0(1, temp_r5 + 4, 0);
}
