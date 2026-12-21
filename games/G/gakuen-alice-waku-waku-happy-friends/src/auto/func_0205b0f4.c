/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200169c();                            /* extern */
extern u8 data_0215b8f0;
extern u8 data_0215b8f4;

void func_0205b0f4(void) {
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0x1F00) | (data_0215b8f0 << 8);
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0xE000) | (data_0215b8f4 << 0xD);
    func_0200169c();
}
