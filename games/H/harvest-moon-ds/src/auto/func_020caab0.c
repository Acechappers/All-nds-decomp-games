#include "m2c.h"

M2C_UNK func_020c7724(M2C_UNK **);                  /* extern */
M2C_UNK func_020c7770(M2C_UNK **, void *);          /* extern */
M2C_UNK func_020c77ac(M2C_UNK **);                  /* extern */
M2C_UNK func_020c7850(M2C_UNK **, M2C_UNK, void *); /* extern */
M2C_UNK func_020ca7dc();                            /* extern */
M2C_UNK func_02140988(void *, M2C_UNK);             /* extern */
extern M2C_UNK data_0217c70c;
extern M2C_UNK data_0219301c;

void *func_020caab0(void *arg0) {
    struct {
        M2C_UNK *p;
        u8 pad[0x48];
    } sp0;

    func_020ca7dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0219301c;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    sp0.p                          = &data_0217c70c;
    func_020c7724(&sp0.p);
    func_020c7770(&sp0.p, arg0 + 4);
    func_020c7850(&sp0.p, 4, arg0 + 0xC);
    func_02140988(arg0 + 0xC, 4);
    sp0.p = &data_0217c70c;
    func_020c77ac(&sp0.p);
    return arg0;
}
