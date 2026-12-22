/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0204f464();                            /* extern */
s32 func_0204f524(void *);                          /* extern */

void func_0204f368(void *arg0, s32 arg1) {
    func_0204f464();
    M2C_FIELD(arg0, s32 *, 0xC)  = arg1;
    M2C_FIELD(arg0, s32 *, 0x10) = func_0204f524(arg0);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
}
