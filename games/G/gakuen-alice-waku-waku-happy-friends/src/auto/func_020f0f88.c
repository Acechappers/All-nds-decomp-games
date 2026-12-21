/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020f16ac(void *);                      /* extern */
M2C_UNK func_020f16e8(void *);                      /* extern */
M2C_UNK func_020f1748(void *);                      /* extern */
M2C_UNK func_020f17bc(void *);                      /* extern */
M2C_UNK func_020f180c(void *);                      /* extern */
extern M2C_UNK data_02116e2c;

void func_020f0f88(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x570) == arg1) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x570) = arg1;
    if (arg1 == -1) {
        M2C_FIELD(arg0, s32 *, 0x568) = arg1;
        M2C_FIELD(arg0, s32 *, 0x564) = arg1;
        M2C_FIELD(arg0, s32 *, 0x56C) = arg1;
    } else {
        M2C_FIELD(arg0, s32 *, 0x56C) = (s32) (arg1 + 0x32);
        M2C_FIELD(arg0, s32 *, 0x564) = (s32) (M2C_FIELD(arg0, s32 *, 0x570) + 0x32);
        M2C_FIELD(arg0, s32 *, 0x568) = (s32) * ((M2C_UNK *) ((s8 *) &data_02116e2c + (M2C_FIELD(arg0, s32 *, 0x570) * 0x14)));
    }
    func_020f16ac(arg0);
    func_020f17bc(arg0);
    func_020f1748(arg0);
    func_020f16e8(arg0);
    func_020f180c(arg0);
}
