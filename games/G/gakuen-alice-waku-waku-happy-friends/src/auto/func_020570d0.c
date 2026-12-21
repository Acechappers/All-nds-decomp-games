/* compiler: 2.0/sp1p5 -flag no-opt_rebuildconditionals */
#include "m2c.h"

s32 func_02011e84(M2C_UNK *);                       /* extern */
M2C_UNK func_0205603c(M2C_UNK);                     /* extern */
M2C_UNK func_020560a0();                            /* extern */
s32 func_02057128();                                /* extern */
extern s32 data_02159240;
extern M2C_UNK data_02159260;

s32 func_020570d0(void) {
    if (data_02159240 != 6) {
        return 0;
    }
    func_0205603c(3);
    if (func_02011e84(&data_02159260) != 0) {
        func_020560a0();
        return 0;
    }
    if (func_02057128() == 0) {
        return 0;
    }
    return 1;
}
