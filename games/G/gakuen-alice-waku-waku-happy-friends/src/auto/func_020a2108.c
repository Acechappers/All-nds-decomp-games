#include "m2c.h"

M2C_UNK func_02059154(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_020592cc(M2C_UNK *);                   /* extern */
M2C_UNK func_02059364(M2C_UNK *, s16, s16, s16, s32, s32, s32); /* extern */
extern M2C_UNK data_0211ccb0;
extern M2C_UNK data_0211cee0;

void func_020a2108(void) {
    u8 spC[16];

    func_02059154(spC, &data_0211cee0);
    func_02059364(spC, M2C_FIELD(&data_0211ccb0, s16 *, 8), M2C_FIELD(&data_0211ccb0, s16 *, 0xA),
                  M2C_FIELD(&data_0211ccb0, s16 *, 0xC), (s32) M2C_FIELD(&data_0211ccb0, s16 *, 0xE), 0x380, 0);
    func_020592cc(spC);
}
