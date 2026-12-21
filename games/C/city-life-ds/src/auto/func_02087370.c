#include "m2c.h"

extern M2C_UNK data_020b01d6;

s32 func_02087370(s32 arg0) {
    u16 temp_r1;

    temp_r1 = *((u16 *) ((s8 *) &data_020b01d6 + (arg0 * 0x78)));
    if (temp_r1 == 5) {
        return 0;
    }
    if ((temp_r1 == 0xC) && (arg0 != 0x47)) {
        return 1;
    }
    return -1;
}
