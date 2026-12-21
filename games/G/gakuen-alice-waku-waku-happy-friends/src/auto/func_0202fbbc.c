#include "m2c.h"

M2C_UNK func_020087dc(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_020304cc(M2C_UNK);                     /* extern */
M2C_UNK func_02030b64(M2C_UNK);                     /* extern */
extern void *data_021587c0;

void func_0202fbbc(M2C_UNK arg0) {
    func_020087dc(data_021587c0 + 0x3D, 0, 0x2C);
    func_020087dc(data_021587c0 + 0x15FC, 0, 3);
    M2C_FIELD(data_021587c0, s32 *, 0x30)   = 0;
    M2C_FIELD(data_021587c0, s32 *, 0x34)   = 0;
    M2C_FIELD(data_021587c0, s32 *, 0x38)   = 1;
    M2C_FIELD(data_021587c0, s8 *, 0x3C)    = 0;
    M2C_FIELD(data_021587c0, s8 *, 0x28)    = 0;
    M2C_FIELD(data_021587c0, s8 *, 0x241C)  = 4;
    M2C_FIELD(data_021587c0, s8 *, 0x241D)  = 1;
    M2C_FIELD(data_021587c0, s32 *, 0x2420) = 0;
    func_02030b64(arg0);
    func_020304cc(arg0);
}
