#include "m2c.h"

M2C_UNK func_02032868(M2C_UNK **);                  /* extern */
M2C_UNK func_02032900();                            /* extern */
M2C_UNK func_02062d8c(M2C_UNK **);                  /* extern */
extern M2C_UNK data_0213dc00;

M2C_UNK **func_02031fe8(M2C_UNK **arg0) {
    *arg0 = &data_0213dc00;
    func_02032900();
    func_02032868(arg0);
    func_02062d8c(arg0);
    return arg0;
}
