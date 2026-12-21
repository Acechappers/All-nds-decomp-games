#include "m2c.h"

M2C_UNK func_020c5c50(s32, M2C_UNK *, s32, s32, s32, s32, s32, s32, s32); /* extern */
extern M2C_UNK data_02151c24;

void func_020b3738(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        return;
    }
    func_020c5c50(M2C_FIELD(arg0, s32 *, 0xC), &data_02151c24, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4), 0, 0, 0,
                  0, (s32) M2C_FIELD(arg0, s16 *, 0x1C));
}
