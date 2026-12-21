#include "engine.h"
#include "m2c.h"

M2C_UNK func_0202c694(void);
void func_0202c7bc(M2C_UNK);
M2C_UNK func_02062e10(M2C_UNK);

extern M2C_UNK data_02158634;

void func_0202c830(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_0202c694();
    if (M2C_FIELD(&data_02158634, s32 *, 4) == 0) {
        M2C_FIELD(&data_02158634, s32 *, 4) = func_02062e10(temp_r0);
    }
    func_0202c7bc(arg0);
}
