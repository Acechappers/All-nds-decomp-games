#include "m2c.h"

M2C_UNK func_0213074c(u8);                          /* extern */

void func_0204b284(void *arg0, u8 arg1) {
    if ((arg0 != NULL) && (arg1 != M2C_FIELD(arg0, u8 *, 0x2A))) {
        func_0213074c(M2C_FIELD(arg0, u8 *, 0x38));
        M2C_FIELD(arg0, u8 *, 0x2A) = arg1;
    }
}
