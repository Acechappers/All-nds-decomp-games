#include "m2c.h"

extern M2C_UNK data_020d630c;

u8 func_02032d38(void) {
    return (u8) M2C_FIELD(&data_020d630c, s32 *, 0x14C);
}
