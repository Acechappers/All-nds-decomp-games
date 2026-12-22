#include "m2c.h"

M2C_UNK func_02111390();                            /* extern */
extern u16 data_021b0f8c;

void func_02059138(void *arg0, s32 arg1) {
    if (arg1 == 0xFE82940C) {
        if (M2C_FIELD(arg0, u8 *, 0xA4) != 3) {
            return;
        }
        if ((M2C_FIELD(arg0, u8 *, 0xA5) != 1) && !(data_021b0f8c & 2)) {
            return;
        }
        M2C_FIELD(arg0, u8 *, 0xA4) = 5U;
        return;
    }
    func_02111390();
}
