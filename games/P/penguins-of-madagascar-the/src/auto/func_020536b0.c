#include "engine.h"
#include "m2c.h"

void func_0204abc8(void);
void func_020537a8(M2C_UNK, M2C_UNK);
M2C_UNK func_02053b18(M2C_UNK);
M2C_UNK func_02055684(M2C_UNK);

extern M2C_UNK data_02187e34;
extern M2C_UNK data_02187edc;
extern s32 data_02187ee4;
extern M2C_UNK data_02187ee8;

void func_020536b0(void) {
    func_0204abc8();
    if (func_02053b18((s32) &data_02187edc) != 0) {
        return;
    }
    if (func_02055684((s32) &data_02187edc) != 0) {
        return;
    }
    if (M2C_FIELD(&data_02187e34, s32 *, 0xB0) == 0x11) {
        return;
    }
    func_020537a8(data_02187ee4, (s32) &data_02187ee8);
}
