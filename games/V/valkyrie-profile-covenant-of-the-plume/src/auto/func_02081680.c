#include "m2c.h"

void *func_0204e330();                       /* extern */
M2C_UNK func_0207d714();              /* extern */
M2C_UNK func_0207ee34();     /* extern */
M2C_UNK func_0207f1a4();             /* extern */
M2C_UNK func_0207f318();                            /* extern */

void *func_02081680(void *arg0, s8 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = func_0204e330(0x4C);
    if (temp_r0 != NULL) {
        func_0207f318();
    }
    M2C_FIELD(arg0, void **, 0x48) = temp_r0;
    func_0207d714(arg0, temp_r0);
    func_0207ee34(temp_r0, M2C_FIELD(arg0, u8 *, 0xCB), M2C_FIELD(arg0, u8 *, 0xCC), M2C_FIELD(arg0, u8 *, 0xCD),
                  (s32) M2C_FIELD(arg0, u8 *, 0xC8));
    M2C_FIELD(temp_r0, s16 *, 0x3C) = 4;
    func_0207f1a4(temp_r0, 1);
    M2C_FIELD(temp_r0, s8 *, 0x44)  = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x48) = arg2;
    M2C_FIELD(temp_r0, s8 *, 0x1A)  = 1;
    M2C_FIELD(temp_r0, s8 *, 0x1C)  = 0;
    M2C_FIELD(temp_r0, s8 *, 0x1A)  = 1;
    return temp_r0;
}
