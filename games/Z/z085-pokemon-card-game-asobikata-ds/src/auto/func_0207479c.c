#include "m2c.h"

s32 func_0207140c(M2C_UNK *);                       /* extern */
M2C_UNK func_0207194c();                            /* extern */
s32 func_02071f38(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_02075824(void *, M2C_UNK, s32, s32);   /* extern */
void *func_0207d8f8(s32, s32 *, M2C_UNK);           /* extern */
extern s32 data_020ddc50;
extern M2C_UNK data_020ddebc;
extern M2C_UNK data_020ee8f0;

void func_0207479c(void *arg0, void *arg1, M2C_UNK arg2) {
    s32 *temp_r1;
    s32 temp_r6;
    void *temp_r0;

    if (M2C_FIELD(M2C_FIELD(arg1, void **, 0x1C), s32 *, 4) != data_020ddc50) {
        temp_r6 = func_0207140c(&data_020ddebc);
        func_02075824(arg1, 0x43, temp_r6, func_02071f38(&data_020ee8f0, arg2));
    }
    temp_r1 = M2C_FIELD(M2C_FIELD(arg1, void **, 0x1C), s32 **, 8);
    temp_r0 = func_0207d8f8(*temp_r1 & ~3, temp_r1, arg2);
    if (temp_r0 == NULL) {
        func_0207194c();
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(temp_r0, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_r0, s32 *, 4);
}
