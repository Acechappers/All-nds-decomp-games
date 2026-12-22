#include "m2c.h"

s32 func_02002b58();                                /* extern */
M2C_UNK func_02006cd0();      /* extern */
M2C_UNK func_0200713c();           /* extern */
extern s32 data_02096704;

void func_02003980(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_02002b58();
    if ((data_02096704 != -1) && (arg2 > 0x30U)) {
        func_02006cd0(data_02096704, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_0200713c(arg0, temp_ip + arg1, arg2);
}
