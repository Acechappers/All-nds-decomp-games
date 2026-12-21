#include "m2c.h"

M2C_UNK func_0205603c(M2C_UNK);                     /* extern */
M2C_UNK func_020560a0();                            /* extern */
s32 func_02056168();                                /* extern */
s32 func_02056200();                                /* extern */
extern M2C_UNK data_02159240;

void func_02056104(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020560a0();
        func_0205603c(9);
        return;
    }
    if (M2C_FIELD(&data_02159240, s32 *, 0x10) != 0) {
        if (func_02056168() != 0) {
            return;
        }
        func_0205603c(9);
        return;
    }
    if (func_02056200() != 0) {
        return;
    }
    func_0205603c(9);
}
