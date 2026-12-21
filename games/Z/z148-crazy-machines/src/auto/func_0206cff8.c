#include "m2c.h"

M2C_UNK func_0205a064(s32);                         /* extern */
M2C_UNK func_0206d028(void *);                      /* extern */
M2C_UNK func_020c447c(M2C_UNK *);                   /* extern */
extern M2C_UNK data_02151b50;

void func_0206cff8(void *arg0) {
    func_0205a064(M2C_FIELD(arg0, s32 *, 0x10));
    func_020c447c(&data_02151b50);
    func_0206d028(arg0);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
}
