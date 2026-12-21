#include "m2c.h"

s32 func_0207140c(M2C_UNK *);                       /* extern */
s32 func_02071f38(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_02075824(void *, M2C_UNK, s32, s32, s32); /* extern */
s32 func_0207d268(s32);                             /* extern */
void *func_0207d7f8(s32, M2C_UNK);                  /* extern */
extern M2C_UNK data_020ddc84;
extern M2C_UNK data_020ddee8;
extern M2C_UNK data_020ee8f0;

void func_02074a00(void *arg0, void *arg1, M2C_UNK arg2) {
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;
    void *temp_r0;

    temp_r7 = M2C_FIELD(M2C_FIELD(arg1, void **, 0x1C), s32 *, 0xC);
    temp_r0 = func_0207d7f8(temp_r7, arg2);
    if (temp_r0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(temp_r0, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_r0, s32 *, 4);
        return;
    }
    temp_r6 = func_0207140c(&data_020ddee8);
    temp_r5 = func_02071f38(&data_020ee8f0, arg2);
    func_02075824(arg1, 0x4A, temp_r6, temp_r5, func_0207d268(temp_r7));
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(&data_020ddc84, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(&data_020ddc84, s32 *, 4);
}
