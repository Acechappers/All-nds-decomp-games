/* compiler: dsi/1.1p1  */
#include "m2c.h"

M2C_UNK func_020a113c();                            /* extern */
extern u16 data_0219ec0c;
extern M2C_UNK data_0219ecd0;

void *func_020cafc0(void *arg0, s32 arg1, u16 arg2) {
    func_020a113c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0219ecd0;
    if (arg2 == 0) {
        data_0219ec0c <<= 5;
        data_0219ec0c &= 0x7FFF;
        if (data_0219ec0c == 0) {
            data_0219ec0c = 0x1F;
        }
    } else {
        data_0219ec0c = arg2;
    }
    M2C_FIELD(arg0, u16 *, 0x74) = (u16) data_0219ec0c;
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) | 5);
    M2C_FIELD(arg0, s32 *, 0x70) = arg1;
    return arg0;
}
