#include "m2c.h"

M2C_UNK func_02032868(M2C_UNK **);                  /* extern */
M2C_UNK func_02032900();                            /* extern */
extern M2C_UNK data_0213dc00;

M2C_UNK **func_02031fc0(M2C_UNK **arg0) {
    *arg0 = &data_0213dc00;
    func_02032900();
    func_02032868(arg0);
    return arg0;
}
