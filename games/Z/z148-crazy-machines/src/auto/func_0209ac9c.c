#include "m2c.h"

M2C_UNK func_020c5304(s32, M2C_UNK *, s32, s32, s32, s32, s32, s32, s32); /* extern */
extern M2C_UNK data_02151c24;

void func_0209ac9c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x208) == 0) {
        return;
    }
    func_020c5304(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x3DC), &data_02151c24, M2C_FIELD(arg0, s32 *, 0x224),
                  M2C_FIELD(arg0, s32 *, 0x228) + 0xC0000, 0, 0, 0, 0, 0x13);
}
