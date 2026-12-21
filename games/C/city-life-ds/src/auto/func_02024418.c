#include "m2c.h"

M2C_UNK func_0202e94c();                            /* extern */
void **func_0202e9cc();                             /* extern */

void func_02024418(s32 arg0, M2C_UNK arg1) {
    void **temp_r0;

    func_0202e94c();
    temp_r0 = func_0202e9cc();
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0xC)(temp_r0, arg1);
}
