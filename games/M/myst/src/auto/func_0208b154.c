#include "m2c.h"

M2C_UNK func_02088868(M2C_UNK *);                   /* extern */
M2C_UNK func_0208b18c();                            /* extern */
M2C_UNK func_0208b89c();                            /* extern */
extern s32 data_02180248;
extern M2C_UNK data_0218024c;

void func_0208b154(void) {
    if (data_02180248 != 0) {
        return;
    }
    data_02180248 = 1;
    func_02088868(&data_0218024c);
    func_0208b18c();
    func_0208b89c();
}
