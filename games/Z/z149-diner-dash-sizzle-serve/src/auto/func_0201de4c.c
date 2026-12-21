#include "m2c.h"

M2C_UNK func_0201dc14();                            /* extern */
M2C_UNK func_0201dd30();                            /* extern */
void *func_0201f070();                              /* extern */

void func_0201de4c(M2C_UNK arg0) {
    if (M2C_FIELD(func_0201f070(), u8 *, 6) != 0) {
        func_0201dd30(arg0);
        return;
    }
    func_0201dc14(arg0);
}
