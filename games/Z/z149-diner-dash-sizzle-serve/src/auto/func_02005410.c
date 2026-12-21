#include "engine.h"
#include "m2c.h"

M2C_UNK func_02032a88(void);
M2C_UNK func_02032acc(void);
M2C_UNK func_02038a28(void);
void func_02038ae0(M2C_UNK, M2C_UNK, M2C_UNK);

void func_02005410(void) {
    s32 temp_r4;

    if (func_02032a88() == 0) {
        return;
    }
    temp_r4 = func_02038a28();
    func_02038ae0((s32) (u8) func_02032acc(), M2C_FIELD(temp_r4, s32 *, 0), (s32) (u8) M2C_FIELD(temp_r4, s32 *, 4));
}
