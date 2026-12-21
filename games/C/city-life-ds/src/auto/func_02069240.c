#include "m2c.h"

M2C_UNK func_0200147c(void *, void *, void *, M2C_UNK *); /* extern */
M2C_UNK func_02001c6c(s32, s32, s32, s32, s32, s32, M2C_UNK *); /* extern */
extern M2C_UNK data_020e7580;
extern M2C_UNK data_020e7588;
extern M2C_UNK data_020e75cc;

void func_02069240(s32 arg0, void *arg1) {
    func_02001c6c(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, s32 *, 0xC),
                  M2C_FIELD(arg1, s32 *, 0x10), 0x1000, &data_020e7588);
    M2C_FIELD(&data_020e7580, s32 *, 0xFC)  = (s32) (M2C_FIELD(&data_020e7580, s32 *, 0xFC) & ~0x50);
    M2C_FIELD(&data_020e7580, s32 *, 0x240) = (s32) M2C_FIELD(arg1, s32 *, 0x14);
    M2C_FIELD(&data_020e7580, s32 *, 0x244) = (s32) M2C_FIELD(arg1, s32 *, 0x18);
    M2C_FIELD(&data_020e7580, s32 *, 0x248) = (s32) M2C_FIELD(arg1, s32 *, 0x1C);
    M2C_FIELD(&data_020e7580, s32 *, 0x24C) = (s32) M2C_FIELD(arg1, s32 *, 0x2C);
    M2C_FIELD(&data_020e7580, s32 *, 0x250) = (s32) M2C_FIELD(arg1, s32 *, 0x30);
    M2C_FIELD(&data_020e7580, s32 *, 0x254) = (s32) M2C_FIELD(arg1, s32 *, 0x34);
    M2C_FIELD(&data_020e7580, s32 *, 0x258) = (s32) M2C_FIELD(arg1, s32 *, 0x20);
    M2C_FIELD(&data_020e7580, s32 *, 0x25C) = (s32) M2C_FIELD(arg1, s32 *, 0x24);
    M2C_FIELD(&data_020e7580, s32 *, 0x260) = (s32) M2C_FIELD(arg1, s32 *, 0x28);
    func_0200147c(arg1 + 0x14, arg1 + 0x2C, arg1 + 0x20, &data_020e75cc);
    M2C_FIELD(&data_020e7580, s32 *, 0xFC) = (s32) (M2C_FIELD(&data_020e7580, s32 *, 0xFC) & ~0xE8);
}
