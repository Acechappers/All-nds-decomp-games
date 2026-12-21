#include "m2c.h"

s32 func_0204f784();                                /* extern */
void *func_020502fc(M2C_UNK *);                     /* extern */
extern M2C_UNK data_0216c5f4;

u32 func_02086148(void) {
    void *temp_r4;

    temp_r4 = func_020502fc(&data_0216c5f4);
    if (func_0204f784() == 0) {
        return 0U;
    }
    return (u32) (M2C_FIELD(M2C_FIELD(temp_r4, void **, 0xC), s32 *, 0x64) << 0x1F) >> 0x1F;
}
