#include "m2c.h"

M2C_UNK func_02043050(void *, M2C_UNK, s32);        /* extern */
M2C_UNK func_02043ee0(s32, M2C_UNK);                /* extern */
s32 func_02065e24();                                /* extern */
M2C_UNK func_02067254(s32, M2C_UNK, M2C_UNK);       /* extern */

void func_02042cbc(void *arg0, s32 arg1) {
    if (arg1 == 7) {
        func_02043ee0(M2C_FIELD(arg0, s32 *, 0x54), 7);
        func_02067254(func_02065e24(), 0x12, 0);
    }
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0xC4), s8 *, 0x478) = 1;
    M2C_FIELD(arg0, s16 *, 0x78) = (s16) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0xC4), s16 *, 0x1C);
    func_02043050(arg0, 0xF, arg1);
}
