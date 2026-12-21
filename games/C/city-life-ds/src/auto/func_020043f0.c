#include "m2c.h"

s32 func_0200363c();                                /* extern */
M2C_UNK func_020075ec(s32, M2C_UNK, s32, u32);      /* extern */
M2C_UNK func_02007c80(M2C_UNK, s32, u32);           /* extern */
extern s32 data_020af744;

void func_020043f0(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_0200363c();
    if ((data_020af744 != -1) && (arg2 > 0x1CU)) {
        func_020075ec(data_020af744, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_02007c80(arg0, temp_ip + arg1, arg2);
}
