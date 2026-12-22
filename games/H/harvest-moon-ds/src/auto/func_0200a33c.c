#include "m2c.h"

typedef struct {
    void *p;
    s32 a;
    s32 b;
    u8 rest[0x20];
} ArgDT;

M2C_UNK func_02003eb4(s8 *);                      /* extern */
M2C_UNK func_020052d0(s8 *);                      /* extern */
M2C_UNK func_020052d4(s8 *);                      /* extern */
M2C_UNK func_02021258(s8 *, M2C_UNK, ArgDT *); /* extern */
M2C_UNK func_020213d0(s8 *);                      /* extern */
M2C_UNK func_02024740(s8 *);                      /* extern */
M2C_UNK func_020ba608(M2C_UNK);                     /* extern */
M2C_UNK func_020c8b34(s8 *);                      /* extern */
M2C_UNK func_020c9880(M2C_UNK);                     /* extern */
M2C_UNK func_020f5b34(s8 *);                      /* extern */
M2C_UNK func_0212cfc4(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK data_0217c628;
extern M2C_UNK data_0217c638;
extern M2C_UNK data_0217c648;
extern M2C_UNK data_0217d120;
extern M2C_UNK data_02180f40;
extern M2C_UNK data_022c49c8;

void *func_0200a33c(s8 *arg0) {
    ArgDT arg;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0217d120;
    func_020c9880(0);
    func_020ba608(0);
    func_0212cfc4(&data_022c49c8, 0);
    func_020f5b34(arg0 + 0x1EB4);
    M2C_FIELD(arg0, M2C_UNK **, 0x1DA4) = &data_0217c648;
    func_02024740(arg0 + 0x1DA4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02180f40;
    arg.p                          = &data_0217c638;
    arg.a                          = -1;
    arg.b                          = 3;
    func_02021258(arg0 + 0xC, 0, &arg);
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_0217c628;
    func_020213d0(arg0 + 0xC);
    func_020052d0(arg0 + 0x24);
    func_020052d4(arg0 + 0x18);
    func_02003eb4(arg0);
    func_020c8b34(arg0);
    return arg0;
}
