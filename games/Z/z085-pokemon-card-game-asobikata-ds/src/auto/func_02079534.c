#include "engine.h"
#include "m2c.h"

void func_0207194c(void);
M2C_UNK func_02073ae8(M2C_UNK);
void func_02074924(M2C_UNK, M2C_UNK, M2C_UNK);

void func_02079534(s32 arg0) {
    void *temp_r4;

    temp_r4 = *(M2C_UNK *) arg0;
    if (M2C_FIELD(temp_r4, s32 *, 4) == 0) {
        func_0207194c();
    }
    func_02074924((s32) * (M2C_UNK *) arg0, (s32) (u16) func_02073ae8((s32) * (M2C_UNK *) arg0),
                  M2C_FIELD(temp_r4, s32 *, 8) + ((M2C_FIELD(temp_r4, s32 *, 4) - 1) * 8));
}
