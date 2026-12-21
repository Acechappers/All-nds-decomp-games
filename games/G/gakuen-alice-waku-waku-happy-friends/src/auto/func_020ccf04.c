#include "m2c.h"

M2C_UNK func_0205af80(M2C_UNK);                     /* extern */
M2C_UNK func_0205b064(M2C_UNK);                     /* extern */

void func_020ccf04(void *arg0) {
    s32 var_r3;
    void *var_ip;

    var_r3 = 0;
    var_ip = arg0;
    do {
        var_r3 += 1;
        M2C_FIELD(M2C_FIELD(var_ip, void **, 0x30), s32 *, 0x18) = 0;
        var_ip += 0x3C;
    } while (var_r3 < 3);
    M2C_FIELD(arg0, s32 *, 0x100) = 1;
    M2C_FIELD(arg0, s32 *, 0x104) = 9;
    M2C_FIELD(arg0, s32 *, 0x108) = 5;
    M2C_FIELD(arg0, s32 *, 0x120) = 0x1E;
    func_0205af80(4);
    func_0205af80(8);
    func_0205b064(4);
    func_0205b064(8);
}
