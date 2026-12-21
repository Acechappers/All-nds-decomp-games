#include "m2c.h"

M2C_UNK func_0201aeec(s32, s32 *, M2C_UNK);         /* extern */
extern M2C_UNK data_020e7580;
extern s32 data_020e7584;
extern s32 data_020e75cc;
extern s32 data_020e75fc;

void func_02017f3c(void) {
    s32 sp0;

    func_0201aeec(0x1610, &data_020e7584, 0x11);
    func_0201aeec(0x19, &data_020e75cc, 0xC);
    sp0 = 2;
    func_0201aeec(0x10, &sp0, 1);
    func_0201aeec(0x15, &data_020e75fc, 0x20);
    M2C_FIELD(&data_020e7580, s32 *, 0xFC) = (s32) ((M2C_FIELD(&data_020e7580, s32 *, 0xFC) & ~1) | 2);
}
