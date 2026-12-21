#include "m2c.h"

s32 func_02010d7c(M2C_UNK *);                       /* extern */
M2C_UNK func_0205603c(M2C_UNK);                     /* extern */
M2C_UNK func_020560a0();                            /* extern */
extern M2C_UNK func_02056688;

s32 func_02056658(void) {
    func_0205603c(3);
    if (func_02010d7c(&func_02056688) == 2) {
        return 1;
    }
    func_020560a0();
    return 0;
}
