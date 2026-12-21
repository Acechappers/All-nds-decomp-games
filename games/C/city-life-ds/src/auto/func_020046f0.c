#include "m2c.h"

s32 func_020038d4();                                /* extern */
M2C_UNK func_0200757c(s32, M2C_UNK, s32, u32);      /* extern */
M2C_UNK func_02007cd0(M2C_UNK, s32, u32);           /* extern */
extern s32 data_020af744;

void func_020046f0(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_020038d4();
    if ((data_020af744 != -1) && (arg2 > 0x30U)) {
        func_0200757c(data_020af744, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_02007cd0(arg0, temp_ip + arg1, arg2);
}
