/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02001ab8();                                /* extern */
extern M2C_UNK data_0210d6cc;
extern s32 data_02150d08;
extern s32 data_02150d0c;

void func_02004ff8(void) {
    s32 temp_r0;

    temp_r0       = func_02001ab8();
    data_02150d0c = temp_r0;
    data_02150d08 = *((u16 *) ((s8 *) &data_0210d6cc + ((temp_r0 >> 4) * 2))) << 0xC;
}
