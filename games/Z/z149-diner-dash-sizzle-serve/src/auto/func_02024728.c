#include "m2c.h"

M2C_UNK func_02023dc8(M2C_UNK *);                   /* extern */
M2C_UNK func_02023f58(M2C_UNK *);                   /* extern */
M2C_UNK func_02024238(M2C_UNK);                     /* extern */
M2C_UNK func_02025848();                            /* extern */
extern M2C_UNK data_020ae5b4;
extern M2C_UNK data_020d2820;
extern M2C_UNK func_02023efc;

void func_02024728(void) {
    func_02023f58(&data_020ae5b4);
    M2C_FIELD(&data_020d2820, s32 *, 0x3F8) = 0;
    func_02025848();
    func_02023dc8(&func_02023efc);
    func_02024238(0);
}
