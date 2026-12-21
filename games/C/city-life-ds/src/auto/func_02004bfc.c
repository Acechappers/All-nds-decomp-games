#include "engine.h"
#include "m2c.h"

void func_020031c8(M2C_UNK);
void func_020077b4(M2C_UNK);

extern s32 data_020af744;
extern s32 data_020e3b60;

void func_02004bfc(void) {
    if (data_020af744 != -1) {
        func_020077b4(data_020af744);
    }
    func_020031c8(data_020e3b60);
    data_020e3b60 = 0;
}
