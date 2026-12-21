#include "m2c.h"

s32 func_02010b84(M2C_UNK *, M2C_UNK *);            /* extern */
M2C_UNK func_0205603c(M2C_UNK);                     /* extern */
M2C_UNK func_020560a0();                            /* extern */
extern M2C_UNK data_0215a5e0;
extern M2C_UNK func_02056104;

s32 func_020560c4(void) {
    func_0205603c(3);
    if (func_02010b84(&func_02056104, &data_0215a5e0) == 2) {
        return 1;
    }
    func_020560a0();
    func_0205603c(9);
    return 0;
}
