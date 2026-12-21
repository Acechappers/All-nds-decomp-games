#include "m2c.h"

M2C_UNK func_02056be0(M2C_UNK);                     /* extern */
M2C_UNK func_02056bf0();                            /* extern */
s32 func_020c1af4(s32);                             /* extern */
extern M2C_UNK data_020eca20;

void func_02057094(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02056bf0();
        func_02056be0(0xA);
        return;
    }
    if (func_020c1af4(M2C_FIELD(&data_020eca20, s32 *, 0x40)) != 0) {
        func_02056bf0();
        func_02056be0(0xA);
        return;
    }
    func_02056be0(1);
}
