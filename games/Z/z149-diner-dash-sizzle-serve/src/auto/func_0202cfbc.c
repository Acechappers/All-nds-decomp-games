#include "m2c.h"

void *func_0202aec4();                              /* extern */
M2C_UNK func_0202af64(M2C_UNK, void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0202b3d8(M2C_UNK, void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0202f324(u8);                          /* extern */
M2C_UNK func_02035a30(M2C_UNK);                     /* extern */
M2C_UNK func_0203ab54(M2C_UNK);                     /* extern */

void func_0202cfbc(M2C_UNK arg0) {
    void *temp_r0;

    temp_r0 = func_0202aec4();
    if (M2C_FIELD(temp_r0, s32 *, 0xC) != 5) {
        return;
    }
    if ((s32) M2C_FIELD(temp_r0, s32 *, 8) < (s32) M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), s32 *, 0x24)) {
        func_0202b3d8(arg0, temp_r0, 3, 1);
    }
    func_0202af64(arg0, temp_r0, 6, 1);
    func_0202f324(M2C_FIELD(temp_r0, u8 *, 0x25));
    func_0203ab54(5);
    func_02035a30(0x20);
}
