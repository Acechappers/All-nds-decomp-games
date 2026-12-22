/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0201cf08();                            /* extern */
M2C_UNK func_0201d010(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_0201d05c(M2C_UNK, M2C_UNK);                /* extern */
extern M2C_UNK data_021aadf8;
extern M2C_UNK func_0201d318;

void func_0201d1f8(void) {
    if (M2C_FIELD(&data_021aadf8, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_021aadf8, u16 *, 0)    = 1U;
    M2C_FIELD(&data_021aadf8, s32 *, 4)    = 0;
    M2C_FIELD(&data_021aadf8, s32 *, 8)    = 0;
    M2C_FIELD(&data_021aadf8, s32 *, 0x20) = 0;
    M2C_FIELD(&data_021aadf8, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_021aadf8, s32 *, 0x10) = 0;
    func_0201cf08();
    do {

    } while (func_0201d05c(5, 1) == 0);
    func_0201d010(5, &func_0201d318);
}
