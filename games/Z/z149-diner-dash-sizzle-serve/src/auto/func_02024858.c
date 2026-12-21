#include "m2c.h"

M2C_UNK func_02023c24(M2C_UNK, s32, M2C_UNK *);     /* extern */
M2C_UNK func_02023f58(M2C_UNK *);                   /* extern */
M2C_UNK func_02024238(M2C_UNK);                     /* extern */
extern M2C_UNK data_020ad8a4;
extern M2C_UNK data_020adaa4;
extern M2C_UNK data_020ae69c;
extern M2C_UNK func_02024788;

void func_02024858(void) {
    s16 var_r3;

    var_r3 = M2C_FIELD(&data_020adaa4, s16 *, 2);
    if (var_r3 == -1) {
        func_02023f58(&data_020ae69c);
        var_r3 = 0;
    }
    func_02023c24(5, M2C_FIELD(&data_020ad8a4, s32 *, 0x1FC) + (var_r3 * 0xC0), &func_02024788);
    func_02024238(3);
}
