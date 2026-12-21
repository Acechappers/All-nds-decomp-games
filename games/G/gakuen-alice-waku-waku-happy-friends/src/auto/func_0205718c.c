#include "m2c.h"

s32 func_02010740(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_0205603c(M2C_UNK);                     /* extern */
M2C_UNK func_020560a0();                            /* extern */
M2C_UNK func_02057ad0();                            /* extern */
extern M2C_UNK func_020571c4;

s32 func_0205718c(void) {
    func_0205603c(3);
    if (func_02010740(&func_020571c4, 0) == 2) {
        return 1;
    }
    func_020560a0();
    func_02057ad0();
    return 0;
}
