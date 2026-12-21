/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_02044b4c(void);
void func_02044b60(M2C_UNK);

extern s32 data_020e48f8;
extern s32 data_020e48fc;

void func_02046090(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_02044b4c();
    if (data_020e48fc == 0) {
        data_020e48fc = arg0;
        data_020e48f8 = arg0;
    } else {
        *(M2C_UNK *) data_020e48fc = arg0;
        data_020e48fc              = arg0;
    }
    *(M2C_UNK *) arg0 = 0;
    func_02044b60(temp_r0);
}
