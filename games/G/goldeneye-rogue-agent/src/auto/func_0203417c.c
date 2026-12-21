/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

M2C_UNK func_02023db0();                            /* extern */
M2C_UNK func_0202f090(M2C_UNK **, M2C_UNK);         /* extern */
extern M2C_UNK data_020ba6c4;
extern M2C_UNK data_020ba6e8;
extern M2C_UNK data_020ba70c;

M2C_UNK **func_0203417c(M2C_UNK **arg0) {
    *arg0 = &data_020ba6c4;
    *arg0 = &data_020ba6e8;
    *arg0 = &data_020ba70c;
    func_02023db0(arg0);
    func_0202f090(arg0, 0);
    return arg0;
}
