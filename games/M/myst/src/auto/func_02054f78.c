/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern s32 data_020fc718;
extern M2C_UNK data_020fc948;

void func_02054f78(void) {
    M2C_FIELD(&data_020fc948, s32 *, 4) = (s32) data_020fc718;
    if ((s32) data_020fc718 > 3) {
        M2C_FIELD(&data_020fc948, s32 *, 4) = 3;
    }
}
