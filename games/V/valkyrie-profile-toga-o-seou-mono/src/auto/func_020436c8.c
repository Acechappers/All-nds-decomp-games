#include "m2c.h"

M2C_UNK func_020101b4(); /* extern */
extern M2C_UNK data_020b75c0;
extern M2C_UNK data_020b75c8;

void func_020436c8(void) {
    func_020101b4(&data_020b75c8, 0, 0x100);
    M2C_FIELD(&data_020b75c0, s32 *, 0) = 0;
    M2C_FIELD(&data_020b75c0, s32 *, 4) = 0;
}
