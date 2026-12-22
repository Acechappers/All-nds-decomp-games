#include "m2c.h"

M2C_UNK func_02048eb8();                         /* extern */
s32 *func_0204c2a0();                               /* extern */
M2C_UNK func_0204c340();                    /* extern */
extern M2C_UNK data_0209f4bc;
extern u8 data_020b8054;

void func_0204c0bc(s32 arg0) {
    if (data_020b8054 == 0) {
        func_0204c340(M2C_FIELD(&data_0209f4bc, s32 *, 8), M2C_FIELD(&data_0209f4bc, s32 *, 4));
        return;
    }
    if (arg0 == 0) {
        func_0204c340(M2C_FIELD(&data_0209f4bc, s32 *, 8), M2C_FIELD(&data_0209f4bc, s32 *, 0x14));
        return;
    }
    func_02048eb8(*func_0204c2a0());
}
