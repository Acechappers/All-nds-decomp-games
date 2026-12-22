#include "m2c.h"

extern M2C_UNK data_020abd90;

s32 func_0200bfd4(s32 arg0) {
    return M2C_FIELD(&data_020abd90, u16 *, 0x38) & arg0;
}
