#include "m2c.h"

s32 func_0202e94c();                                /* extern */
void **func_0202e9cc();                          /* extern */

void func_0202449c(void) {
    s32 temp_r4;
    void **temp_r0;

    temp_r4 = func_0202e94c();
    if (func_0202e9cc() == NULL) {
        return;
    }
    temp_r0 = func_0202e9cc(temp_r4);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x14)(temp_r0, 1);
}
