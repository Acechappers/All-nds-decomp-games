#include "m2c.h"

M2C_UNK func_0202aee0();                            /* extern */
extern s32 data_02151a38;

void func_0204260c(void *arg0) {
    func_0202aee0();
    M2C_FIELD(arg0, s32 *, 0x2C4) = (s32) (u8) (data_02151a38 + 5);
}
