#include "m2c.h"

M2C_UNK func_0208a140();                            /* extern */
extern s16 data_0217fe00;

void func_02087944(s32 arg0, s32 arg1) {
    if (((u32) ((arg1 & 0x7F00) << 8) >> 0x10) == 0x10) {
        data_0217fe00 = 1;
        return;
    }
    func_0208a140();
}
