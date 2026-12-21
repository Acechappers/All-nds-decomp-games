#include "m2c.h"

s32 func_02010cd4(M2C_UNK *);                       /* extern */
M2C_UNK func_0205603c(M2C_UNK);                     /* extern */
M2C_UNK func_020560a0();                            /* extern */
extern M2C_UNK func_02057218;

s32 func_020571e8(void) {
    func_0205603c(3);
    if (func_02010cd4(&func_02057218) == 2) {
        return 1;
    }
    func_020560a0();
    return 0;
}
