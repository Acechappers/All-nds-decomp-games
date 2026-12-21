/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02023db0();                            /* extern */
M2C_UNK func_0202f090(M2C_UNK **, M2C_UNK);         /* extern */
extern M2C_UNK data_020be8ec;

M2C_UNK **func_020a3c30(M2C_UNK **arg0) {
    *arg0 = &data_020be8ec;
    func_02023db0();
    func_0202f090(arg0, 0);
    return arg0;
}
