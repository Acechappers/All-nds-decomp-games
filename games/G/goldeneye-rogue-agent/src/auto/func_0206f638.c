/* compiler: 1.2/b56  */
#include "m2c.h"

s32 func_02010abc();                                /* extern */
M2C_UNK func_02010ad8(M2C_UNK);                     /* extern */
M2C_UNK func_0206f87c();                            /* extern */
extern M2C_UNK data_027c0000;

void func_0206f638(void) {
    func_0206f87c();
    M2C_FIELD(&data_027c0000, s32 *, 0x3FF8) = (s32) (M2C_FIELD(&data_027c0000, s32 *, 0x3FF8) | 1);
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) != 0) {
        if (func_02010abc() != 1) {
            return;
        }
        func_02010ad8(0);
        return;
    }
    if (func_02010abc() != 0) {
        return;
    }
    func_02010ad8(1);
}
