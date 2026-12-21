#include "m2c.h"

s32 func_020572cc();                                /* extern */
M2C_UNK func_02057378(s32, M2C_UNK *);              /* extern */
M2C_UNK func_02065110();                            /* extern */
s32 func_020652f4();                                /* extern */
extern M2C_UNK data_020ee4d0;

void func_0205bba8(void) {
    func_02065110();
    if (func_020652f4() != 0) {
        return;
    }
    func_02057378(func_020572cc(), &data_020ee4d0);
}
