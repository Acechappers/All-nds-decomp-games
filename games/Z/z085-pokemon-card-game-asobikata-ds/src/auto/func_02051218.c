#include "m2c.h"

s32 func_020199f4();                                /* extern */
void **func_0201a054();                 /* extern */
s32 func_0204b800();                             /* extern */
M2C_UNK func_0204ca90();                /* extern */
M2C_UNK func_0204cafc();       /* extern */

void func_02051218(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r4;
    void **temp_r0_2;
    void *temp_r1;

    temp_r0 = func_0204b800(M2C_FIELD(arg0, s32 *, 0x2C));
    temp_r4 = temp_r0;
    if (arg2 != 0xFFFF) {
        temp_r0_2 = func_0201a054(func_020199f4(), 5);
        temp_r1   = M2C_FIELD(*temp_r0_2, void *(**) (void **, s32), 0x54)(temp_r0_2, arg2);
        if (arg3 != 0) {
            func_0204cafc(temp_r4, temp_r1, M2C_FIELD(temp_r1, s16 *, 0x10), M2C_FIELD(temp_r1, s16 *, 0x12));
            return;
        }
        func_0204ca90(temp_r4);
        return;
    }
    func_0204ca90(temp_r0, 0);
}
