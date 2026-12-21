#include "m2c.h"

M2C_UNK func_02022490(M2C_UNK);                     /* extern */
M2C_UNK func_020224f4();                            /* extern */
s32 func_020225b4();                                /* extern */
s32 func_0202264c();                                /* extern */
extern M2C_UNK data_020d1820;

void func_02022550(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020224f4();
        func_02022490(9);
        return;
    }
    if (M2C_FIELD(&data_020d1820, s32 *, 0x48) != 0) {
        if (func_020225b4() != 0) {
            return;
        }
        func_02022490(9);
        return;
    }
    if (func_0202264c() != 0) {
        return;
    }
    func_02022490(9);
}
