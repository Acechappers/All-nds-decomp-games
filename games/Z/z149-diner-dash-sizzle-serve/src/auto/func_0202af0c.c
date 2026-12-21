#include "m2c.h"

M2C_UNK func_020274ec(s32, s32 *, s32 *);           /* extern */
void *func_0202aec4();                              /* extern */
s32 func_02033044(u8);                              /* extern */
void *func_0203af94(M2C_UNK);                       /* extern */

void func_0202af0c(M2C_UNK arg0) {
    s32 sp4;
    s32 sp0;
    void *temp_r0;

    func_020274ec(func_02033044(M2C_FIELD(func_0202aec4(), u8 *, 0x1D)), &sp4, &sp0);
    temp_r0 = func_0203af94(arg0);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 4) = (s32) (sp4 - 0x10);
    M2C_FIELD(temp_r0, s32 *, 8) = (s32) (sp0 - 0x2A);
}
