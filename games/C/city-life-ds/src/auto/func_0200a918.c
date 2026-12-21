#include "m2c.h"

M2C_UNK func_0200af28();                            /* extern */
extern s32 data_020e5b98;

void func_0200a918(s32 arg0) {
    if (data_020e5b98 != 0) {
        return;
    }
    data_020e5b98 = 1;
    func_0200af28(arg0);
}
