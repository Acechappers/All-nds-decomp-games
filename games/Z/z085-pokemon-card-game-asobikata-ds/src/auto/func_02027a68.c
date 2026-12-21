#include "m2c.h"

void func_02027a68(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 4);
    switch (temp_r1) {                              /* irregular */
        case 1:
            M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(), 0x24)(arg0);
            return;
        case 2:
            M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(), 0x28)(arg0);
            return;
        case 3:
            M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(), 0x2C)(arg0);
            return;
    }
}
