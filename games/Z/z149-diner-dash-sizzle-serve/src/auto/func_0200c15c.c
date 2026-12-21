#include "m2c.h"

M2C_UNK func_02012d48();                            /* extern */
s32 func_02023644();                                /* extern */
s32 func_02023f48();                                /* extern */
M2C_UNK func_02024704();                            /* extern */
s32 func_020258d4();                                /* extern */
M2C_UNK func_02035cc0();                            /* extern */
extern M2C_UNK data_020b1b48;

void func_0200c15c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x3A) == 0) {
        return;
    }
    if (func_020258d4() == 0) {
        M2C_FIELD(arg0, s32 *, 0x1C)          = 7;
        M2C_FIELD(&data_020b1b48, s8 *, 0xA1) = 1;
        func_02035cc0();
        func_02024704();
        if (func_02023f48() != 0) {
            do {

            } while (func_02023644() == 3);
        }
    }
    func_02012d48();
}
