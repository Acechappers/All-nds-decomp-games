#include "m2c.h"

M2C_UNK func_0208a140();                            /* extern */
extern s16 data_02181e20;

void func_0208dae8(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_02181e20 = 1;
        return;
    }
    func_0208a140();
}
