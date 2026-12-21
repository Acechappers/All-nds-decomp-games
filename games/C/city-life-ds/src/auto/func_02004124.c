#include "engine.h"
#include "m2c.h"

void func_020075ec(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02007c80(M2C_UNK, M2C_UNK, M2C_UNK);

extern s32 data_020af744;

void func_02004124(s32 arg0, s32 arg1, s32 arg2) {
    if ((data_020af744 != -1) && ((u32) arg2 > 0x1CU)) {
        func_020075ec(data_020af744, arg0, arg1 + 0x05000200, arg2);
        return;
    }
    func_02007c80(arg0, arg1 + 0x05000200, arg2);
}
