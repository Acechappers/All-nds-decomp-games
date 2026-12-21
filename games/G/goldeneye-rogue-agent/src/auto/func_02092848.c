/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0202f090(M2C_UNK **, M2C_UNK);         /* extern */
M2C_UNK func_020319cc();                            /* extern */
extern M2C_UNK data_020be000;

M2C_UNK **func_02092848(M2C_UNK **arg0) {
    *arg0 = &data_020be000;
    func_020319cc();
    func_0202f090(arg0, 0);
    return arg0;
}
