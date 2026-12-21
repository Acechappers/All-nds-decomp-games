#include "m2c.h"

u8 func_02029a34(s32, M2C_UNK);                     /* extern */
M2C_UNK func_02029abc(u8);                          /* extern */
void *func_0202e68c();                              /* extern */
s32 func_02033044();                                /* extern */
M2C_UNK func_0203a0c0(M2C_UNK, s32, M2C_UNK);       /* extern */

void func_0202f3d4(void) {
    s32 temp_r5;
    void *temp_r0;

    temp_r5 = func_02033044();
    temp_r0 = func_0202e68c();
    func_02029abc(M2C_FIELD(temp_r0, u8 *, 0xD));
    M2C_FIELD(temp_r0, u8 *, 0xD) = func_02029a34(temp_r5 + 4, 0x2A);
    func_0203a0c0(7, temp_r5 + 4, 0);
}
