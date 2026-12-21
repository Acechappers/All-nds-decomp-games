#include "engine.h"
#include "m2c.h"

void func_020713f4(void);
M2C_UNK func_0207fdc4(M2C_UNK);
void func_0208036c(M2C_UNK);

void func_02080590(s32 arg0) {
    s32 *temp_r0;
    s32 var_r4;

    var_r4 = arg0;
    if (var_r4 == 0) {
        return;
    }
    do {
        temp_r0 = (s32 *) func_0207fdc4(var_r4);
        *temp_r0 &= ~1;
        func_0207fdc4(var_r4);
        func_020713f4();
        func_0208036c(var_r4 + 4);
        var_r4 = *(M2C_UNK *) var_r4;
    } while (var_r4 != 0);
}
