#include "m2c.h"

M2C_UNK func_02036ebc(s32, M2C_UNK);                /* extern */
M2C_UNK func_0209682c(M2C_UNK *);                   /* extern */
M2C_UNK func_0209a444(void *, M2C_UNK);             /* extern */
extern M2C_UNK data_0213f114;
extern s32 data_021ab924;

void func_02099fc0(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 8), u8 *, 4) != 0) {
        func_0209682c(&data_0213f114);
    }
    func_02036ebc(data_021ab924, arg1);
    func_0209a444(M2C_FIELD(arg0, void **, 8), arg1);
}
