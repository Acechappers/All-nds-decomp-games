/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_0203fec8(M2C_UNK);
void func_02044fc4(M2C_UNK);

extern s32 data_020b0088;
extern s32 data_020e44e4;

void func_020410f4(void) {
    if (data_020b0088 != -1) {
        func_02044fc4(data_020b0088);
    }
    func_0203fec8(data_020e44e4);
    data_020e44e4 = 0;
}
