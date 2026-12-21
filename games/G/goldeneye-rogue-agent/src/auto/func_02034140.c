/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

M2C_UNK func_02023db0();                            /* extern */
extern M2C_UNK data_020ba6c4;
extern M2C_UNK data_020ba6e8;
extern M2C_UNK data_020ba70c;

M2C_UNK **func_02034140(M2C_UNK **arg0) {
    *arg0 = &data_020ba6c4;
    *arg0 = &data_020ba6e8;
    *arg0 = &data_020ba70c;
    func_02023db0(arg0);
    return arg0;
}
