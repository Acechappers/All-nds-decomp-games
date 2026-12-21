#include "m2c.h"

M2C_UNK func_020081b8();                            /* extern */
s32 func_0200bf30(M2C_UNK);                         /* extern */
M2C_UNK func_0200bf44(M2C_UNK);                     /* extern */
M2C_UNK func_0200c30c(M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_0200c420(M2C_UNK *);                   /* extern */
s32 func_0200c568(M2C_UNK *);                       /* extern */
extern M2C_UNK data_0215e258;
extern M2C_UNK data_0215e288;

void func_02063c78(void) {
    if (func_0200c568(&data_0215e258) == 0) {
        func_020081b8();
    }
    func_0200c420(&data_0215e258);
    func_0200c30c(0, 4, &data_0215e288, 5);
    func_0200bf44(2);
    if (func_0200bf30(2) == 0) {
        return;
    }
    func_020081b8();
}
