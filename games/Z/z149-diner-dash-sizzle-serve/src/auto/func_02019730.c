/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_02041314();                            /* extern */
M2C_UNK func_02041378(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020413f8();                            /* extern */
M2C_UNK func_02043f58(s32, M2C_UNK);                /* extern */
extern M2C_UNK data_020c8070;

void func_02019730(s32 arg0) {
    func_02043f58(*((M2C_UNK *) ((s8 *) &data_020c8070 + (arg0 * 4))), 0x200);
    func_020413f8();
    func_02041378(*((M2C_UNK *) ((s8 *) &data_020c8070 + (arg0 * 4))), 0x4000, 0x200);
    func_02041378(*((M2C_UNK *) ((s8 *) &data_020c8070 + (arg0 * 4))), 0x6000, 0x200);
    func_02041314();
}
