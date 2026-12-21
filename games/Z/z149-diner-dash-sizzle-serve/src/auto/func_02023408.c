/* compiler: 2.0/sp1p5 -flag no-opt_rebuildconditionals */
#include "m2c.h"

M2C_UNK func_02022490(M2C_UNK);                     /* extern */
M2C_UNK func_020224f4();                            /* extern */
s32 func_02023460();                                /* extern */
s32 func_0204e8b0(M2C_UNK *);                       /* extern */
extern M2C_UNK data_020d1820;
extern M2C_UNK data_020d23e0;

s32 func_02023408(void) {
    if (M2C_FIELD(&data_020d1820, s32 *, 0x28) != 6) {
        return 0;
    }
    func_02022490(3);
    if (func_0204e8b0(&data_020d23e0) != 0) {
        func_020224f4();
        return 0;
    }
    if (func_02023460() == 0) {
        return 0;
    }
    return 1;
}
