#include "m2c.h"

M2C_UNK func_0203bef4(s32, s32, s32, M2C_UNK);      /* extern */

void func_0203ae54(void *arg0) {
    func_0203bef4(M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, s32 *, 0x34),
                  M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x38) * 4)), s32 *, 0x20), 3);
    M2C_FIELD(arg0, s32 *, 4) = 0xA;
}
