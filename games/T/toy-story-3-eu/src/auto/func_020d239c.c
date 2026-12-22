#include "m2c.h"

M2C_UNK func_020d1368(s32, void *, M2C_UNK);        /* extern */
extern s32 data_021b1fa8;

void func_020d239c(void *arg0) {
    if (!(M2C_FIELD(arg0, u8 *, 0xAC) & 1)) {
        return;
    }
    func_020d1368(data_021b1fa8, arg0, 0);
}
