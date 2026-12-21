#include "m2c.h"

s32 func_0200f330(M2C_UNK *);                       /* extern */
M2C_UNK func_020b5e00(M2C_UNK);                     /* extern */
M2C_UNK func_020b5e64();                            /* extern */
s32 func_020b6f58();                                /* extern */
extern M2C_UNK data_0210ac20;
extern M2C_UNK data_0210bba0;

void func_020b7810(void) {
    if ((M2C_FIELD(&data_0210ac20, s32 *, 0x20) == 5) && (func_0200f330(&data_0210bba0) != 0)) {
        func_020b5e64();
    }
    if (func_020b6f58() != 0) {
        return;
    }
    func_020b5e00(0xA);
}
