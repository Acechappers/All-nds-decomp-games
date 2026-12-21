#include "m2c.h"

void *func_02026a98();                              /* extern */
void *func_02033044(u8);                            /* extern */

void func_02026aa0(void *arg0) {
    void *temp_r0;

    temp_r0                      = func_02033044(M2C_FIELD(func_02026a98(), u8 *, 0x24));
    M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 8);
}
