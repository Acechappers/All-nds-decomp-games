#include "m2c.h"

M2C_UNK func_020c52b4(s32, s32, s32, M2C_UNK);      /* extern */
M2C_UNK func_020c5304(s32, M2C_UNK, s32, s32, s32, s32, s32, s32, s32); /* extern */
extern M2C_UNK data_02151bdc;
extern M2C_UNK func_0208ee7c;

void func_0208e970(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    if (M2C_FIELD(arg0, s32 *, 0x20) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0xA8) != 0) {
        M2C_FIELD(&data_02151bdc, M2C_UNK **, 0x40) = &func_0208ee7c;
    }
    if (M2C_FIELD(arg0, s32 *, 0x84) != 0) {
        if (arg4 != 0) {
            func_020c52b4(M2C_FIELD(arg0, s32 *, 0x8C), arg5, arg6, 0x1000);
        }
        func_020c5304(M2C_FIELD(arg0, s32 *, 0x8C), arg1, arg2 + M2C_FIELD(arg0, s32 *, 0xC),
                      arg3 + M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x14), 0, 0, arg4,
                      (s32) M2C_FIELD(arg0, s16 *, 0x88));
        if (arg4 != 0) {
            func_020c52b4(M2C_FIELD(arg0, s32 *, 0x8C), 0x1000, 0x1000, 0x1000);
        }
    }
    if ((M2C_FIELD(arg0, s32 *, 0x20) != 0) && ((s32) M2C_FIELD(arg0, s16 *, 0x44) >= 0)) {
        if (arg4 != 0) {
            func_020c52b4(M2C_FIELD(arg0, s32 *, 0x50), arg5, arg6, 0x1000);
        }
        func_020c5304(M2C_FIELD(arg0, s32 *, 0x50), arg1, arg2 + M2C_FIELD(arg0, s32 *, 0xC),
                      arg3 + M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x14), 0, 0, arg4,
                      (s32) M2C_FIELD(arg0, s16 *, 0x44));
        if (arg4 != 0) {
            func_020c52b4(M2C_FIELD(arg0, s32 *, 0x50), 0x1000, 0x1000, 0x1000);
        }
    }
    M2C_FIELD(&data_02151bdc, M2C_UNK **, 0x40) = NULL;
}
