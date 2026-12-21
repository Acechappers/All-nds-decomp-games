#include "m2c.h"

s32 func_02010a6c(M2C_UNK *);                       /* extern */
M2C_UNK func_020560a0();                            /* extern */
extern M2C_UNK func_02056700;

s32 func_020566d8(void) {
    if (func_02010a6c(&func_02056700) == 2) {
        return 1;
    }
    func_020560a0();
    return 0;
}
