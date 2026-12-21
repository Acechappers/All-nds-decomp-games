#include "m2c.h"

void *func_02070ca0(s32, M2C_UNK);                  /* extern */
M2C_UNK func_0207194c();                            /* extern */
s16 func_02073aa0(void *);                          /* extern */
s16 func_02073ae8(void *);                          /* extern */
extern s32 data_020ee52c;

void func_02075314(void *arg0) {
    void *temp_r0;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u8 *, 0x19) != 0) {
        func_0207194c();
    }
    temp_r0 = func_02070ca0(data_020ee52c, 0x18);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, void **, 0) = NULL;
    }
    M2C_FIELD(temp_r0, s16 *, 6)    = func_02073ae8(arg0);
    M2C_FIELD(temp_r0, s16 *, 8)    = func_02073ae8(arg0);
    M2C_FIELD(temp_r0, s8 *, 0xC)   = 0;
    M2C_FIELD(temp_r0, s16 *, 4)    = func_02073aa0(arg0);
    M2C_FIELD(temp_r0, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(temp_r0, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(temp_r0, void **, 0)  = (void *) M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x28);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x28) = temp_r0;
}
