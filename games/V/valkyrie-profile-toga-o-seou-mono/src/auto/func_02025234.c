#include "m2c.h"

void *func_02024d10();                     /* extern */
M2C_UNK func_02025138(); /* extern */
extern M2C_UNK data_02093fec;
extern s32 data_020af2ac;

void func_02025234(M2C_UNK arg0, s32 arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    func_02025138(arg0, M2C_FIELD(func_02024d10(&data_02093fec), u16 *, 4), data_020af2ac, arg3, arg4);
}
