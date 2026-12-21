#include "m2c.h"

M2C_UNK func_0205ae90();                            /* extern */
M2C_UNK func_0205af14(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_0205af20(M2C_UNK);                     /* extern */
M2C_UNK func_0205af80(M2C_UNK);                     /* extern */
M2C_UNK func_0205b064(M2C_UNK);                     /* extern */
M2C_UNK func_02064464();                            /* extern */
M2C_UNK func_0206456c();                            /* extern */
M2C_UNK func_020645ec(M2C_UNK);                     /* extern */
M2C_UNK func_0206461c(M2C_UNK);                     /* extern */

void func_02062b28(void) {
    func_02064464();
    func_0205ae90();
    func_0206456c();
    func_0205af14(1, 0, 0);
    func_0205af20(0);
    func_020645ec(2);
    func_0206461c(8);
    *(s32 *) 0x04000000 &= 0xFFCFFFEF;
    func_0205af80(0x10);
    func_0205b064(0x10);
}
