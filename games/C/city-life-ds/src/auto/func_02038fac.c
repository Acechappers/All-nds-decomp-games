#include "m2c.h"

M2C_UNK func_0200adbc(void *, u16 *, M2C_UNK);      /* extern */
s32 func_0203908c();                                /* extern */
s32 func_02039530(void *);                          /* extern */
s32 func_020395f4(void *);                          /* extern */
s32 func_020396b4(void *);                          /* extern */
M2C_UNK func_020396dc(void *);                      /* extern */

s32 func_02038fac(void *arg0) {
    s32 sp4;
    u16 sp2;
    u16 sp0;

    if (func_0203908c() == 0) {
        return 0;
    }
    if (func_02039530(arg0) == 0) {
        return 0;
    }
    if (func_020395f4(arg0) == 0) {
        return 0;
    }
    sp2 = 0;
    func_0200adbc(arg0 + 0x710, &sp2, 2);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x704), u16 *, 0x790) = sp2;
    sp0                                                      = 0;
    func_0200adbc(arg0 + 0x710, &sp0, 2);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x704), u16 *, 0x792) = sp0;
    sp4                                                      = 0;
    func_0200adbc(arg0 + 0x710, (u16 *) &sp4, 4);
    if (func_020396b4(arg0) == 0) {
        return 0;
    }
    func_020396dc(arg0);
    return 1;
}
