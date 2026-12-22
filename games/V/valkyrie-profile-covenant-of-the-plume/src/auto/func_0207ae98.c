#include "m2c.h"

M2C_UNK func_0204f954();                      /* extern */
M2C_UNK func_0204f970();             /* extern */

void func_0207ae98(void *arg0, M2C_UNK arg1) {
    void **temp_r0;
    void **temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x28);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x1C)(temp_r0, 0);
        M2C_FIELD(arg0, void ***, 0x28) = NULL;
    }
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0x24);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, M2C_UNK), 0x1C)(temp_r0_2, 0);
        M2C_FIELD(arg0, void ***, 0x24) = NULL;
    }
    func_0204f954(arg0);
    func_0204f970(arg0, arg1);
}
