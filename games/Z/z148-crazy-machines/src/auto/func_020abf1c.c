#include "m2c.h"

M2C_UNK func_020c5304(s32, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
extern M2C_UNK data_02151c24;

void func_020abf1c(void *arg0, u32 arg1) {
    switch (arg1) {
        default:
        /* fallthrough */
        case 0:
            return;
        case 1:
            func_020c5304(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x3DC), &data_02151c24, 0x100000, 0x180000, -0x1000,
                          0, 0, 0, 0x1F);
            return;
        case 2:
            func_020c5304(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x3DC), &data_02151c24, 0x100000, 0x180000, -0x1000,
                          0, 0, 0, 0x20);
            return;
        case 3:
            func_020c5304(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x3DC), &data_02151c24, 0x100000, 0x180000, -0x1000,
                          0, 0, 0, 0x21);
            return;
    }
}
