#include "m2c.h"

M2C_UNK func_0205603c(M2C_UNK);                     /* extern */
M2C_UNK func_020560a0();                            /* extern */
s32 func_02056bf0();                                /* extern */
s32 func_02056ca8();                                /* extern */
extern M2C_UNK data_02149410;
extern M2C_UNK data_02159240;
extern u16 data_0215a4b4;

void func_02056b5c(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020560a0();
        return;
    }
    func_0205603c(1);
    if (data_0215a4b4 == 0) {
        return;
    }
    if (M2C_FIELD(&data_02159240, s32 *, 8) != 0) {
        if (func_02056bf0() != 0) {
            return;
        }
        func_0205603c(9);
        return;
    }
    if (func_02056ca8() != 0) {
        return;
    }
    if (M2C_FIELD(&data_02159240, M2C_UNK(**)(M2C_UNK *), 0xC) != NULL) {
        M2C_FIELD(&data_02159240, M2C_UNK(**)(M2C_UNK *), 0xC)(&data_02149410);
    }
    func_0205603c(9);
}
