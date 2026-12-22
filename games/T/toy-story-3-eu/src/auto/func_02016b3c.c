#include "m2c.h"

s32 func_02017de0();                                /* extern */
extern M2C_UNK data_021aa8b0;

void func_02016b3c(void) {
    M2C_FIELD(&data_021aa8b0, s32 *, 0x18) = func_02017de0();
}
