#include "m2c.h"

u16 *func_020a3260();                               /* extern */
M2C_UNK func_020a45d8(s32, u32, M2C_UNK);           /* extern */

void func_020a3dd8(s32 *arg0) {
    func_020a45d8(*arg0, (u32) (*func_020a3260() << 0x1A) >> 0x1C, 0);
}
