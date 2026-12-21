/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02012250();                                /* extern */
M2C_UNK func_020125fc(void **);                     /* extern */
M2C_UNK func_02012d60(void **, M2C_UNK, M2C_UNK);   /* extern */

void func_020125c8(void **arg0) {
    M2C_FIELD(*arg0, s32 *, 4) = func_02012250();
    func_02012d60(arg0, 2, 1);
    func_020125fc(arg0);
}
