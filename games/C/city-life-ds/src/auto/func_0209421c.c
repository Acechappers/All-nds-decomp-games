#include "m2c.h"

M2C_UNK func_0202e94c();                            /* extern */
void *func_0202e9cc();                              /* extern */
M2C_UNK func_02036bd8(s32, s32);                    /* extern */
s32 func_020387a0(s32, s32);                        /* extern */
extern s32 data_021ab924;

void func_0209421c(void) {
    func_0202e94c();
    if (M2C_FIELD(func_0202e9cc(), s32 *, 4) == 3) {
        return;
    }
    func_02036bd8(data_021ab924, func_020387a0(data_021ab924 + 0x784, 0xBBD));
}
