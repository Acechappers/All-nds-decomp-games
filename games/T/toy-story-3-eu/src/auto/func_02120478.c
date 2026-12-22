#include "m2c.h"

M2C_UNK func_02046fd0(s32, M2C_UNK *, M2C_UNK);     /* extern */
extern M2C_UNK func_021386e0;

void func_02120478(void *arg0) {
    func_02046fd0(arg0 + 0x88, &func_021386e0, 0);
    M2C_FIELD(arg0, s32 *, 0xD0) = 1;
}
