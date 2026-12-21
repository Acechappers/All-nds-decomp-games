#include "m2c.h"

s32 func_02071f38(M2C_UNK *, u16);                  /* extern */
M2C_UNK func_02082cfc(s32, M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK func_02083028(s32, M2C_UNK *, s32);         /* extern */
extern M2C_UNK data_020dea58;
extern M2C_UNK data_020dea5c;
extern M2C_UNK data_020dea60;
extern M2C_UNK data_020ee8f0;

s32 func_02093f04(void *arg0, s32 arg1, s32 arg2) {
    u16 temp_r4;

    temp_r4 = (u16) M2C_FIELD(arg0, s32 *, 4);
    if (arg2 <= 0) {
        func_02082cfc(arg1, &data_020dea58, -1);
    }
    func_02083028(arg1, &data_020dea5c, func_02071f38(&data_020ee8f0, temp_r4));
    if (arg2 < 0) {
        func_02082cfc(arg1, &data_020dea60, -1);
    }
    return arg1;
}
