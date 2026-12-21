#include "engine.h"
#include "m2c.h"

void func_02057484(M2C_UNK);
void func_020574f4(M2C_UNK);

void func_02057448(s32 arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 4);
    switch (temp_r1) {                              /* irregular */
        case 0:
            return;
        case 1:
            func_02057484(arg0);
            return;
        case 2:
            func_020574f4(arg0);
            return;
    }
}
