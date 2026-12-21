#include "m2c.h"

M2C_UNK func_020cd76c(s32, s32);                    /* extern */
extern M2C_UNK data_020d92bc;

void func_0202764c(s32 arg0, s32 arg1) {
    func_020cd76c(*((M2C_UNK *) ((s8 *) &data_020d92bc + (arg1 * 4))) * 0x64,
                  *((M2C_UNK *) ((s8 *) &data_020d92bc + (arg0 * 4))));
}
