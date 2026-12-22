#include "m2c.h"

s32 func_020028c0();                                /* extern */
M2C_UNK func_02006d40();      /* extern */
M2C_UNK func_020070ec();           /* extern */
extern s32 data_02096704;

void func_02003680(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_020028c0();
    if ((data_02096704 != -1) && (arg2 > 0x1CU)) {
        func_02006d40(data_02096704, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_020070ec(arg0, temp_ip + arg1, arg2);
}
