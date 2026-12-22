#include "m2c.h"

M2C_UNK func_02032de4();              /* extern */
extern M2C_UNK data_020b3868;
extern M2C_UNK data_020b3908;

void func_02037440(void *arg0) {
    func_02032de4(*((M2C_UNK *) ((s8 *) &data_020b3908 + (M2C_FIELD(arg0, s32 *, 0x1EC) * 4))), &data_020b3868);
}
