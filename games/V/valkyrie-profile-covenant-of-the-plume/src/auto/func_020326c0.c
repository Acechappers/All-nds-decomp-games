#include "m2c.h"

M2C_UNK func_02013994();            /* extern */
M2C_UNK func_020139e4();                /* extern */
M2C_UNK func_0202ce80();          /* extern */
M2C_UNK func_020327f8();             /* extern */
extern M2C_UNK data_020983ec;

void func_020326c0(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_ip;

    temp_ip = M2C_FIELD(arg0, s32 *, 0x110);
    if ((s32) (temp_ip + arg2) > arg4) {
        func_0202ce80(0, &data_020983ec);
        func_020327f8(arg0, -1);
        return;
    }
    if (temp_ip > 0) {
        func_02013994(arg3, arg0 + 0xC, temp_ip + 1);
        M2C_FIELD((arg3 + M2C_FIELD(arg0, s32 *, 0x110)), s8 *, 1) = 0;
    }
    func_020139e4(arg3, arg1);
}
