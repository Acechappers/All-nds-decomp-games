#include "m2c.h"

s32 func_020106f4(M2C_UNK *);                       /* extern */
M2C_UNK func_0205603c(M2C_UNK);                     /* extern */
M2C_UNK func_020560a0();                            /* extern */
extern M2C_UNK func_0205772c;

void func_02057790(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020560a0();
        func_0205603c(0xA);
        return;
    }
    if (func_020106f4(&func_0205772c) != 0) {
        func_020560a0();
        func_0205603c(0xA);
        return;
    }
    func_0205603c(1);
}
