/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void *func_0202d080();                              /* extern */
extern void *data_0204b4a0;
extern s32 data_0204b4a4;

void func_0202d04c(void) {
    void *temp_r0;

    temp_r0       = func_0202d080();
    data_0204b4a0 = temp_r0;
    data_0204b4a4 = (s32) M2C_FIELD(temp_r0, u16 *, 0xE);
}
