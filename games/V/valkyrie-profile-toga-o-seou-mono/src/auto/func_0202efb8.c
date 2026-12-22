#include "m2c.h"

extern M2C_UNK *data_020b36d4;

void func_0202efb8(M2C_UNK *arg0) {
    if (data_020b36d4 != NULL) {
        *data_020b36d4                 = arg0;
        M2C_FIELD(arg0, M2C_UNK **, 4) = (M2C_UNK *) data_020b36d4;
    }
    data_020b36d4 = arg0;
}
