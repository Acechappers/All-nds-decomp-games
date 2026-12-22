#include "m2c.h"

M2C_UNK func_02063270();             /* extern */
M2C_UNK func_02065650();                 /* extern */
extern s32 data_020b825c;

void func_020568e4(void *arg0, M2C_UNK arg1) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x144) > 0) {
        func_02065650(arg0 + 0x134, data_020b825c);
    }
    func_02063270(arg0, arg1);
}
