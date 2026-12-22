/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02032ecc(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02033cb0();                            /* extern */
extern M2C_UNK data_02041f70;
extern M2C_UNK data_02041fa4;

void func_02032f38(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    if (arg3 != 0) {
        func_02032ecc(&data_02041f70, arg0, arg1, arg2);
        func_02033cb0();
    loop_2:
        goto loop_2;
    }
    func_02032ecc(&data_02041fa4, arg0, arg1, arg2);
}
