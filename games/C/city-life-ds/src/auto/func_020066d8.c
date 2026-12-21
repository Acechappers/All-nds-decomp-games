#include "m2c.h"

s32 func_02006870(M2C_UNK);                         /* extern */
s32 func_02006954(M2C_UNK);                         /* extern */
M2C_UNK func_020069fc(M2C_UNK, s32);                /* extern */
M2C_UNK func_02006a10(M2C_UNK, s32);                /* extern */
extern s32 data_020e3e7c;

void func_020066d8(void) {
    if (data_020e3e7c != 0) {
        return;
    }
    data_020e3e7c = 1;
    func_020069fc(0, func_02006870(0));
    func_02006a10(0, func_02006954(0));
    func_02006a10(2, 0);
    func_020069fc(2, 0);
    func_020069fc(3, func_02006870(3));
    func_02006a10(3, func_02006954(3));
    func_020069fc(4, func_02006870(4));
    func_02006a10(4, func_02006954(4));
    func_020069fc(5, func_02006870(5));
    func_02006a10(5, func_02006954(5));
    func_020069fc(6, func_02006870(6));
    func_02006a10(6, func_02006954(6));
}
