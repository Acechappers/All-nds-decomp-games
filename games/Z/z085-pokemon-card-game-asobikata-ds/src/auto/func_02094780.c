#include "m2c.h"

s32 func_0207140c(M2C_UNK *);                       /* extern */
M2C_UNK func_02073364();                            /* extern */
M2C_UNK func_02075824(void *, M2C_UNK, s32);        /* extern */
extern M2C_UNK data_020dead8;
extern void *data_020eea14;

void func_02094780(void) {
    void *temp_r4;

    temp_r4 = data_020eea14;
    if (M2C_FIELD(temp_r4, s32 *, 0x20) == 0) {
        func_02075824(temp_r4, 0x12, func_0207140c(&data_020dead8));
        return;
    }
    func_02073364();
}
