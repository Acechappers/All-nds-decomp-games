#include "m2c.h"

M2C_UNK func_02004424();                            /* extern */
M2C_UNK func_02004780();                            /* extern */
extern M2C_UNK data_020b0de4;

void func_02004618(void) {
    if (M2C_FIELD(&data_020b0de4, s32 *, 4) != 0) {
        func_02004424();
    }
    M2C_FIELD(&data_020b0de4, s32 *, 4) = 0;
    func_02004780();
}
