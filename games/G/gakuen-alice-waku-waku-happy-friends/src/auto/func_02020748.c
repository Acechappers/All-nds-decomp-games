/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern void *data_02156cac;

void func_02020748(void) {
    if (M2C_FIELD(M2C_FIELD(data_02156cac, void **, 0), s32 *, 0x14) == 0) {
        *(s32 *) 0x04000440 = 0;
        *(s32 *) 0x04000448 = 1;
        *(s32 *) 0x04000440 = 1;
    } else {
        M2C_FIELD(data_02156cac, s32 *, 0x10) = 0;
        M2C_FIELD(data_02156cac, s32 *, 0x2C) = 0;
        M2C_FIELD(data_02156cac, s32 *, 0x28) = 0;
    }
    data_02156cac = NULL;
}
