#include "m2c.h"

M2C_UNK func_02007cb4(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_0202bdcc(s32);                         /* extern */
M2C_UNK func_0202c08c(void *);                      /* extern */
M2C_UNK func_0202d53c();                            /* extern */
extern M2C_UNK data_021a5924;

void func_0203b344(void *arg0) {
    func_0202d53c();
    func_02007cb4(0, &data_021a5924, 0x6000);
    M2C_FIELD(arg0, s8 *, 0x14C) = 1;
    func_0202bdcc(arg0 + 4);
    func_0202c08c(arg0 + 0x18);
}
