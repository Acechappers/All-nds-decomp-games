/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern void *data_02188574;

u8 func_020a30d0(void) {
    return (u8) M2C_FIELD(data_02188574, s32 *, 0x28);
}
