/* compiler: 2.0/sp1p5 -flag no-opt_rebuildconditionals */
#include "m2c.h"

s32 func_0200fc5c(M2C_UNK *);                       /* extern */
M2C_UNK func_020b5e00(M2C_UNK);                     /* extern */
M2C_UNK func_020b5e64();                            /* extern */
s32 func_020b6e94();                                /* extern */
extern M2C_UNK data_0210ac20;
extern M2C_UNK data_0210b380;

s32 func_020b6e3c(void) {
    if (M2C_FIELD(&data_0210ac20, s32 *, 0x20) != 6) {
        return 0;
    }
    func_020b5e00(3);
    if (func_0200fc5c(&data_0210b380) != 0) {
        func_020b5e64();
        return 0;
    }
    if (func_020b6e94() == 0) {
        return 0;
    }
    return 1;
}
