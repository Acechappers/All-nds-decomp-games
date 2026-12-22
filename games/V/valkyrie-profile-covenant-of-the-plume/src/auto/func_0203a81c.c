#include "m2c.h"

M2C_UNK func_020101b4(); /* extern */
extern M2C_UNK data_020b4d00;
extern M2C_UNK data_020b4d28;

void func_0203a81c(void) {
    func_020101b4(&data_020b4d28, 0, 0x100);
    M2C_FIELD(&data_020b4d00, s32 *, 0) = 0;
    M2C_FIELD(&data_020b4d00, s32 *, 4) = 0;
}
