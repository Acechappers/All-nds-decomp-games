#include "engine.h"
#include "m2c.h"

void func_0205af80(M2C_UNK);
void func_0205afc4(M2C_UNK);

void func_02032338(s32 arg0, s32 arg1) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x2C);
    switch (temp_r0) {                              /* irregular */
        case 2:
            if (arg1 != 0) {
                func_0205af80(4);
                return;
            }
            func_0205afc4(4);
            return;
        case 3:
            if (arg1 != 0) {
                func_0205af80(8);
                return;
            }
            func_0205afc4(8);
            return;
    }
}
