#include "m2c.h"

M2C_UNK func_020c5304(s32, M2C_UNK, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_020c9c3c(void *, M2C_UNK);             /* extern */
extern M2C_UNK data_02151bdc;
extern M2C_UNK func_0208ee7c;

void func_0208e8d4(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x20) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0xA8) != 0) {
        M2C_FIELD(&data_02151bdc, M2C_UNK **, 0x40) = &func_0208ee7c;
    }
    if (M2C_FIELD(arg0, s32 *, 0x84) != 0) {
        func_020c5304(M2C_FIELD(arg0, s32 *, 0x8C), arg1, M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x10),
                      M2C_FIELD(arg0, s32 *, 0x14), 0, 0, 0, (s32) M2C_FIELD(arg0, s16 *, 0x88));
    }
    func_020c9c3c(arg0, arg1);
    M2C_FIELD(&data_02151bdc, M2C_UNK **, 0x40) = NULL;
}
