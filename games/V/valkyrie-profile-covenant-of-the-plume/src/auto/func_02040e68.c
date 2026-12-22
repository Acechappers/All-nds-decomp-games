#include "m2c.h"

M2C_UNK func_02040e4c();                   /* extern */
void *func_02040ed8();                              /* extern */
extern M2C_UNK data_0209ab88;
extern M2C_UNK data_0209abac;
extern M2C_UNK data_0209abd0;
extern M2C_UNK func_02040e28;

void func_02040e68(s32 arg0, s32 arg1) {
    M2C_UNK (*temp_r2)(M2C_UNK *, M2C_UNK);
    void *temp_r0;

    if (arg0 == 0) {
        func_02040e4c(&data_0209ab88);
        return;
    }
    if (arg1 == 0) {
        func_02040e4c(&data_0209abac);
        return;
    }
    temp_r0 = func_02040ed8();
    if (temp_r0 == NULL) {
        func_02040e4c(&data_0209abd0);
        return;
    }
    temp_r2 = M2C_FIELD(temp_r0, M2C_UNK(**)(M2C_UNK *, M2C_UNK), 4);
    if (temp_r2 == NULL) {
        return;
    }
    temp_r2(&func_02040e28, 0);
}
