#include "m2c.h"

M2C_UNK func_02022490(M2C_UNK);                     /* extern */
M2C_UNK func_02044df8();                            /* extern */
s32 func_0204d678(M2C_UNK *);                       /* extern */
extern M2C_UNK data_020d1820;
extern M2C_UNK func_020235ac;

s32 func_02023efc(void) {
    if (M2C_FIELD(&data_020d1820, s32 *, 0x28) != 1) {
        func_02044df8();
    }
    func_02022490(3);
    if (func_0204d678(&func_020235ac) == 2) {
        return 1;
    }
    func_02022490(9);
    return 0;
}
