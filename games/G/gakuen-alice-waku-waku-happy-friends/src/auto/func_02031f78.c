#include "m2c.h"

M2C_UNK func_02032868(M2C_UNK **);                  /* extern */
M2C_UNK func_020329a0(M2C_UNK **, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02055a14();                            /* extern */
extern M2C_UNK data_0213dc00;

M2C_UNK **func_02031f78(M2C_UNK **arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_02055a14();
    *arg0 = &data_0213dc00;
    func_02032868(arg0);
    func_020329a0(arg0, arg1, arg2, arg3);
    return arg0;
}
