#include "m2c.h"

M2C_UNK func_020a3e08(void *, M2C_UNK, s32, s32, s32, s32, s32); /* extern */

void func_020a3cdc(void *arg0) {
    func_020a3e08(arg0, 1, 0x122F, M2C_FIELD(arg0, s32 *, 0), 0, 0, 0);
    func_020a3e08(arg0, 1, 0x122F, M2C_FIELD(arg0, s32 *, 4), 0, 0, 0);
    func_020a3e08(arg0, 1, 0x1227, M2C_FIELD(arg0, s32 *, 8), 0, 1, 1);
    func_020a3e08(arg0, 1, 0x1227, M2C_FIELD(arg0, s32 *, 8), 1, 2, 1);
    func_020a3e08(arg0, 1, 0x1227, M2C_FIELD(arg0, s32 *, 0xC), 0, 1, 1);
    func_020a3e08(arg0, 1, 0x1227, M2C_FIELD(arg0, s32 *, 0xC), 1, 2, 1);
    func_020a3e08(arg0, 1, 0x1227, M2C_FIELD(arg0, s32 *, 0x10), 0, 1, 1);
    func_020a3e08(arg0, 1, 0x1227, M2C_FIELD(arg0, s32 *, 0x10), 1, 2, 1);
}
