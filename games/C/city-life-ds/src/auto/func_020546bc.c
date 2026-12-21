#include "m2c.h"

M2C_UNK func_0204b274(s32);                         /* extern */
M2C_UNK func_0204b60c(s32);                         /* extern */
M2C_UNK func_0204bbf4(s32);                         /* extern */
M2C_UNK func_0204f7c0(M2C_UNK *);                   /* extern */
M2C_UNK func_020503c4(s32);                         /* extern */
M2C_UNK func_02055330(s32);                         /* extern */
extern M2C_UNK data_0216c5f4;

void func_020546bc(void *arg0) {
    func_0204b60c(arg0 + 8);
    func_0204bbf4(arg0 + 0x10);
    func_020503c4(arg0 + 0x18);
    func_0204b274(arg0 + 0x20);
    func_02055330(arg0 + 0x28);
    func_0204f7c0(&data_0216c5f4);
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) ((M2C_FIELD(arg0, s32 *, 0x30) & ~1) | 0x7F);
}
