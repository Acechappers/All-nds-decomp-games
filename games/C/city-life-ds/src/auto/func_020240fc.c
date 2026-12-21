#include "m2c.h"

M2C_UNK func_0202f69c();                            /* extern */
s32 func_020300d8();                                /* extern */
M2C_UNK func_0208995c(M2C_UNK *);                   /* extern */
extern M2C_UNK data_021cf1cc;

void func_020240fc(void) {
    func_0202f69c();
    if (func_020300d8() == 0) {
        return;
    }
    func_0208995c(&data_021cf1cc);
}
