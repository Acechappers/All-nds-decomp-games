#include "m2c.h"

M2C_UNK func_0212d340(s32, void *);                 /* extern */
M2C_UNK func_0212d420(void *);                      /* extern */
M2C_UNK func_0212d900(void *);                      /* extern */
M2C_UNK func_0212d9bc();                            /* extern */
M2C_UNK func_0212db78();                            /* extern */
M2C_UNK func_0212dba8();                            /* extern */
M2C_UNK func_0212dfbc(void *);                      /* extern */
M2C_UNK func_0212fa80();                            /* extern */
extern M2C_UNK data_02193600;

void func_0212d818(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *M2C_FIELD(&data_02193600, void ***, 8);
    func_0212db78();
    func_0212dfbc(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_0212d340(temp_r0, temp_r4);
    }
    func_0212d420(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_0212d900(temp_r4 + 0x9C);
    func_0212dba8();
    func_0212d9bc();
    func_0212fa80();
}
