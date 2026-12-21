#include "m2c.h"

M2C_UNK func_02067874(s32);                         /* extern */
M2C_UNK func_020678a8();                            /* extern */
extern s32 data_020fcaac;
extern s32 data_020fcab0;

void func_02067928(void) {
    if (data_020fcaac == 0xF) {
        func_020678a8();
        return;
    }
    if (data_020fcaac == 0) {
        data_020fcab0 = 1;
        func_020678a8();
        return;
    }
    func_02067874(data_020fcab0);
}
