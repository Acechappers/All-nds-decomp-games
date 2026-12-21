/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0202f090(M2C_UNK **, M2C_UNK);         /* extern */
M2C_UNK func_02031f44();                            /* extern */
extern M2C_UNK data_020ba618;

M2C_UNK **func_02032da4(M2C_UNK **arg0) {
    *arg0 = &data_020ba618;
    func_02031f44();
    func_0202f090(arg0, 0);
    return arg0;
}
