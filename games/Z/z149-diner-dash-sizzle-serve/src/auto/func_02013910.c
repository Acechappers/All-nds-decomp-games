#include "m2c.h"

M2C_UNK func_02012d98();                            /* extern */
M2C_UNK func_0201d484();                            /* extern */
s32 func_0201f8fc();                                /* extern */
extern M2C_UNK data_020b3ac4;

void func_02013910(void) {
    M2C_FIELD(&data_020b3ac4, s8 *, 2) = 0;
    func_02012d98();
    if (func_0201f8fc() == 1) {
        return;
    }
    do {
        func_0201d484();
    } while (func_0201f8fc() != 1);
}
