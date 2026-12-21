#include "engine.h"
#include "m2c.h"

void func_0200757c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02007cd0(M2C_UNK, M2C_UNK, M2C_UNK);

extern s32 data_020af744;

void func_020041d4(s32 arg0, s32 arg1, s32 arg2) {
    if ((data_020af744 != -1) && ((u32) arg2 > 0x30U)) {
        func_0200757c(data_020af744, arg0, arg1 + 0x07000000, arg2);
        return;
    }
    func_02007cd0(arg0, arg1 + 0x07000000, arg2);
}
