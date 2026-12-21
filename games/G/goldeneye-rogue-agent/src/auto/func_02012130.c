/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void *func_02012164();                              /* extern */
extern void *data_020c18a0;
extern s32 data_020c18a4;

void func_02012130(void) {
    void *temp_r0;

    temp_r0       = func_02012164();
    data_020c18a0 = temp_r0;
    data_020c18a4 = (s32) M2C_FIELD(temp_r0, u16 *, 0xE);
}
