#include "m2c.h"

extern M2C_UNK data_020b330c;

void func_0200f498(void *arg0) {
    M2C_FIELD(arg0, void **, 0x14) = (void *) M2C_FIELD(&data_020b330c, void **, 0x14);
    if (M2C_FIELD(&data_020b330c, void **, 0x14) != NULL) {
        M2C_FIELD(M2C_FIELD(&data_020b330c, void **, 0x14), void **, 0x18) = arg0;
    }
    M2C_FIELD(&data_020b330c, void **, 0x14) = arg0;
}
