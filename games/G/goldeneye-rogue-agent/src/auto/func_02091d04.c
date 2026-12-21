/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02023db0();                            /* extern */
M2C_UNK func_0202f090(M2C_UNK **, M2C_UNK);         /* extern */
extern M2C_UNK data_020bdfd8;

M2C_UNK **func_02091d04(M2C_UNK **arg0) {
    *arg0 = &data_020bdfd8;
    func_02023db0();
    func_0202f090(arg0, 0);
    return arg0;
}
