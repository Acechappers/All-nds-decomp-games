/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0204ba5c(void *);                      /* extern */
M2C_UNK func_0213084c(s32, M2C_UNK, s32, M2C_UNK);  /* extern */
M2C_UNK func_02130e10(M2C_UNK);                     /* extern */
M2C_UNK func_02130fac(s32);                         /* extern */
s32 func_02131018();                                /* extern */
M2C_UNK func_02133664(void *);                      /* extern */
M2C_UNK func_0213367c(void *);                      /* extern */

void func_0204b9e8(void *arg0) {
    s32 temp_r5;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x2C) << 0x1E) >> 0x1F) != 0) {
        func_0213084c(M2C_FIELD(arg0, s32 *, 0x4C), 0, 1 << M2C_FIELD(arg0, s32 *, 0x48), 0);
        func_02133664(arg0 + 8);
        func_0213367c(arg0 + 0x18);
        M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) & ~2);
        temp_r5                      = func_02131018();
        func_02130e10(1);
        func_02130fac(temp_r5);
    }
    func_0204ba5c(arg0);
}
