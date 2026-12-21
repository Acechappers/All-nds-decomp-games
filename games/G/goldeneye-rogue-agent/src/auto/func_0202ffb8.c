/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02039e58(u16, u16, M2C_UNK);           /* extern */
M2C_UNK func_02039e7c(u16, u16, M2C_UNK);           /* extern */
M2C_UNK func_02039ea0(M2C_UNK, u16);                /* extern */
extern s32 data_020ba4c4;
extern s32 data_020ba4c8;
extern s32 data_020ba4cc;
extern s32 data_020ba4d0;
extern s32 data_020ba4d4;

void func_0202ffb8(void) {
    func_02039ea0(0, (u16) (data_020ba4d4 | (data_020ba4d4 << 5) | (data_020ba4d4 << 0xA)));
    func_02039e7c((u16) (data_020ba4d0 | (data_020ba4d0 << 5) | (data_020ba4d0 << 0xA)),
                  (u16) (data_020ba4cc | (data_020ba4cc << 5) | (data_020ba4cc << 0xA)), 0);
    func_02039e58((u16) (data_020ba4c8 | (data_020ba4c8 << 5) | (data_020ba4c8 << 0xA)),
                  (u16) (data_020ba4c4 | (data_020ba4c4 << 5) | (data_020ba4c4 << 0xA)), 1);
}
