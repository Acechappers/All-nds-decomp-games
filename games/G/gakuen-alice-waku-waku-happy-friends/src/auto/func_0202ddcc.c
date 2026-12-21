#include "m2c.h"

M2C_UNK func_0202dedc(s32);                         /* extern */
extern M2C_UNK data_02158640;

void func_0202ddcc(void *arg0) {
    func_0202dedc(M2C_FIELD(arg0, s32 *, 0x30));
    M2C_FIELD(&data_02158640, s32 *, 0xC) = (s32) M2C_FIELD(&data_02158640, s32 *, 8);
}
