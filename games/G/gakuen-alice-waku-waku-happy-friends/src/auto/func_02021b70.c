#include "m2c.h"

M2C_UNK func_02008c54(s32, M2C_UNK);                /* extern */
extern s32 data_02156cf0;

void func_02021b70(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_02008c54(arg0, 0);
    data_02156cf0 &= ~arg0;
}
