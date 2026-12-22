#include "m2c.h"

void *func_0204e330();                       /* extern */
M2C_UNK func_0204e5a8();             /* extern */
extern M2C_UNK data_0209f7b0;
extern s32 data_020b8a90;
extern void *data_020b8a98;

void func_02066428(void *arg0) {
    void *temp_r0;

    temp_r0 = func_0204e330(0x20);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_0209f7b0;
        M2C_FIELD(temp_r0, s8 *, 0x1C)    = 0;
        M2C_FIELD(temp_r0, s32 *, 0x14)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x18)   = (s32) data_020b8a90;
    }
    M2C_FIELD(arg0, void **, 8) = temp_r0;
    func_0204e5a8(temp_r0, 0x180000);
    M2C_FIELD(arg0, void **, 0xC) = (void *) data_020b8a98;
    data_020b8a98                 = M2C_FIELD(arg0, void **, 8);
}
