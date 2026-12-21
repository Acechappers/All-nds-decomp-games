#include "engine.h"
#include "m2c.h"

M2C_UNK func_020656e0(void);
void func_02065bfc(M2C_UNK, M2C_UNK, M2C_UNK);

void func_02003ed8(s32 arg0, s32 arg1, s32 arg2) {
    void **temp_r0;

    func_02065bfc(func_020656e0(), arg1, (s32) (u8) arg2);
    temp_r0 = (void **) func_020656e0();
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 4)(temp_r0, 0);
}
