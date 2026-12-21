/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern M2C_UNK data_0215b8f0;
extern M2C_UNK data_0215b8f4;

void func_0205b13c(void) {
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x1F00) | (M2C_FIELD(&data_0215b8f0, u8 *, 1) << 8);
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0xE000) | (M2C_FIELD(&data_0215b8f4, u8 *, 1) << 0xD);
    *(s32 *) 0x04001000 |= 0x10000;
}
