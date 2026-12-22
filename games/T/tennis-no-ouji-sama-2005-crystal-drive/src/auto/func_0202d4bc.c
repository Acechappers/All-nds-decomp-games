/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0202d144();                                /* extern */
M2C_UNK func_0202d4f0(void **);                     /* extern */
M2C_UNK func_0202dc14(void **, M2C_UNK, M2C_UNK);   /* extern */

void func_0202d4bc(void **arg0) {
    M2C_FIELD(*arg0, s32 *, 4) = func_0202d144();
    func_0202dc14(arg0, 2, 1);
    func_0202d4f0(arg0);
}
