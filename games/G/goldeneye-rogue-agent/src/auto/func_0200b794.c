/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02009838(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK data_020b98a8;
extern M2C_UNK data_020b98b4;
extern s16 data_020bf3f8;

void func_0200b794(s32 arg0, s32 arg1) {
    if (((u32) ((arg1 & 0x7F00) << 8) >> 0x10) == 0x10) {
        data_020bf3f8 = 1;
        return;
    }
    func_02009838(&data_020b98a8, 0xA2, &data_020b98b4);
}
