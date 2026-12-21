#include "engine.h"
#include "m2c.h"

void func_02002dd0(M2C_UNK);
void func_020077b4(M2C_UNK);

extern s32 data_020af744;
extern M2C_UNK data_020e3b7c;

void func_02004e94(void) {
    if (data_020af744 != -1) {
        func_020077b4(data_020af744);
    }
    func_02002dd0(M2C_FIELD(&data_020e3b7c, s32 *, 0x14));
    M2C_FIELD(&data_020e3b7c, s32 *, 0x1C) = 0;
    M2C_FIELD(&data_020e3b7c, s32 *, 0x18) = 0;
    M2C_FIELD(&data_020e3b7c, s32 *, 4)    = 0;
    M2C_FIELD(&data_020e3b7c, s32 *, 0x14) = 0;
}
