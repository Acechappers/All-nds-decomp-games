#include "engine.h"
#include "m2c.h"

void func_02002d24(M2C_UNK);
void func_020077b4(M2C_UNK);

extern s32 data_020af744;
extern M2C_UNK data_020e3b60;

void func_02004b3c(void) {
    if (data_020af744 != -1) {
        func_020077b4(data_020af744);
    }
    func_02002d24(M2C_FIELD(&data_020e3b60, s32 *, 8));
    M2C_FIELD(&data_020e3b60, s32 *, 8) = 0;
    M2C_FIELD(&data_020e3b60, s32 *, 4) = 0;
}
