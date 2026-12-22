#include "m2c.h"

M2C_UNK func_02020158();           /* extern */
M2C_UNK func_020292a4();                         /* extern */
extern M2C_UNK data_020b1fe8;

void func_0202a1c8(void *arg0) {
    func_020292a4(M2C_FIELD(arg0, s32 *, 0x40));
    func_02020158(&data_020b1fe8, arg0);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~1);
}
