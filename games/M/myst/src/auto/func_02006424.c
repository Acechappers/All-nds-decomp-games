#include "m2c.h"

M2C_UNK func_02024b28(s32);                         /* extern */
M2C_UNK func_02024e3c();                            /* extern */
extern s32 data_020ca26c;

void func_02006424(s32 arg0) {
    data_020ca26c = arg0;
    func_02024e3c();
    func_02024b28(0x154D1);
}
