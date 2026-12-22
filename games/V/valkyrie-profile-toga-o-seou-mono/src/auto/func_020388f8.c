#include "m2c.h"

M2C_UNK func_020101b4();    /* extern */
M2C_UNK func_0203eefc();                         /* extern */

void func_020388f8(void *arg0) {
    s32 temp_r0;

    if (arg0 == NULL) {
        return;
    }
    temp_r0                   = M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_0203eefc(temp_r0);
    func_020101b4(arg0, 0, 0xEC);
    M2C_FIELD(arg0, s16 *, 0) = 0;
}
