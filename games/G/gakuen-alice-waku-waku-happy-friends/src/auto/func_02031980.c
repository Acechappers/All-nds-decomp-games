#include "engine.h"
#include "m2c.h"

void func_020319dc(M2C_UNK);
void func_02031a58(M2C_UNK);
void func_02031a7c(void);

void func_02031980(s32 arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x20);
    switch (temp_r1) {                              /* irregular */
        case 0:
            func_020319dc(arg0);
            return;
        case 1:
            func_02031a58(arg0);
            return;
        case 2:
            func_02031a7c();
            return;
    }
}
