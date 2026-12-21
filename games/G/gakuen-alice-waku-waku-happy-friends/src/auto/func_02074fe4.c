#include "m2c.h"

M2C_UNK func_0202c8f8(s32);                         /* extern */
M2C_UNK func_02075208(void *);                      /* extern */
M2C_UNK func_0207559c(void *);                      /* extern */
M2C_UNK func_020756b0(void *);                      /* extern */
extern M2C_UNK data_0213dd48;
extern M2C_UNK data_0213e0f8;

void *func_02074fe4(void *arg0) {
    func_0202c8f8(arg0 + 4);
    M2C_FIELD(arg0, M2C_UNK **, 0x34) = &data_0213e0f8;
    M2C_FIELD(arg0, s32 *, 0x38)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x3C) = &data_0213dd48;
    M2C_FIELD(arg0, s32 *, 0x40)      = 0;
    M2C_FIELD(arg0, s32 *, 0)         = 0;
    M2C_FIELD(arg0, s32 *, 0x28)      = 0;
    M2C_FIELD(arg0, s32 *, 0x2C)      = 0;
    func_0207559c(arg0);
    func_020756b0(arg0);
    func_02075208(arg0);
    M2C_FIELD(arg0, s32 *, 0x6C) = -1;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    return arg0;
}
