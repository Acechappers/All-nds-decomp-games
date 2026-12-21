/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02005b24();                            /* extern */
s32 func_0200e83c(M2C_UNK *);                       /* extern */
M2C_UNK func_020b5e00(M2C_UNK);                     /* extern */
extern M2C_UNK data_0210ac20;
extern M2C_UNK func_020b6fbc;

s32 func_020b799c(void) {
    if (M2C_FIELD(&data_0210ac20, s32 *, 0x20) != 1) {
        func_02005b24();
    }
    func_020b5e00(3);
    if (func_0200e83c(&func_020b6fbc) == 2) {
        M2C_FIELD(&data_0210ac20, s16 *, 0x12) = 0;
        return 1;
    }
    func_020b5e00(9);
    return 0;
}
