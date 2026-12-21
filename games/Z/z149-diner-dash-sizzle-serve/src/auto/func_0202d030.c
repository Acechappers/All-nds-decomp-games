#include "m2c.h"

void *func_0202aec4();                              /* extern */
M2C_UNK func_0202af64(M2C_UNK, void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0202f38c(u8);                          /* extern */
M2C_UNK func_0203ab54(M2C_UNK);                     /* extern */

void func_0202d030(M2C_UNK arg0) {
    void *temp_r0;

    temp_r0 = func_0202aec4();
    if (M2C_FIELD(temp_r0, s32 *, 0xC) != 6) {
        return;
    }
    func_0202af64(arg0, temp_r0, 7, 0);
    func_0202f38c(M2C_FIELD(temp_r0, u8 *, 0x25));
    func_0203ab54(9);
}
