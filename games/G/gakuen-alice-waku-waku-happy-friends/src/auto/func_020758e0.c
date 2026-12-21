#include "m2c.h"

M2C_UNK func_0202c8f8(s32);                         /* extern */
M2C_UNK func_02075ba0(void *);                      /* extern */
M2C_UNK func_02075cb4(void *);                      /* extern */
M2C_UNK func_02075eec(void *);                      /* extern */
extern M2C_UNK data_0213dd48;
extern M2C_UNK data_0213e0f8;

void *func_020758e0(void *arg0) {
    func_0202c8f8(arg0 + 4);
    M2C_FIELD(arg0, M2C_UNK **, 0x38) = &data_0213e0f8;
    M2C_FIELD(arg0, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x40) = &data_0213dd48;
    M2C_FIELD(arg0, s32 *, 0x44)      = 0;
    M2C_FIELD(arg0, s32 *, 0)         = 0;
    M2C_FIELD(arg0, s32 *, 0x28)      = 0;
    M2C_FIELD(arg0, s32 *, 0x2C)      = 0;
    func_02075ba0(arg0);
    func_02075cb4(arg0);
    func_02075eec(arg0);
    M2C_FIELD(arg0, s32 *, 0x70) = -1;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    return arg0;
}
