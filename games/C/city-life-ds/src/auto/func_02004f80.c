#include "engine.h"
#include "m2c.h"

void func_02002fa8(M2C_UNK);
void func_020077b4(M2C_UNK);

extern s32 data_020af744;
extern M2C_UNK data_020e3b7c;

void func_02004f80(void) {
    if (data_020af744 != -1) {
        func_020077b4(data_020af744);
    }
    func_02002fa8(M2C_FIELD(&data_020e3b7c, s32 *, 0xC));
    M2C_FIELD(&data_020e3b7c, s32 *, 0xC) = 0;
    M2C_FIELD(&data_020e3b7c, s32 *, 8)   = 0;
}
