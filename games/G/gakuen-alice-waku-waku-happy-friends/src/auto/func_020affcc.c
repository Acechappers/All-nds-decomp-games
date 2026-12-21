#include "m2c.h"

M2C_UNK func_020087dc(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_02063078(s32, s32);                    /* extern */
M2C_UNK func_020b035c(void *, M2C_UNK);             /* extern */

s32 func_020affcc(void *arg0) {
    func_020087dc(M2C_FIELD(arg0, s32 *, 8), 0, M2C_FIELD(arg0, s32 *, 0xC));
    func_02063078(M2C_FIELD(arg0, s32 *, 0xC) * M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 8));
    func_020b035c(arg0, 5);
    return 0;
}
