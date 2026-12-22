#include "m2c.h"

M2C_UNK func_020ca860(void *, void *, u16);         /* extern */

s32 func_020cad98(void *arg0) {
    func_020ca860(arg0 + 0x78, arg0 + 0x84, M2C_FIELD(arg0, u16 *, 0x74));
    return 1;
}
