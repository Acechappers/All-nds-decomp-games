/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_0204009c(M2C_UNK);
void func_02044fc4(M2C_UNK);

extern s32 data_020b0088;
extern s32 data_020e44d0;
extern s32 data_020e44d4;

void func_020411d8(void) {
    if (data_020b0088 != -1) {
        func_02044fc4(data_020b0088);
    }
    func_0204009c(data_020e44d4);
    data_020e44d4 = 0;
    data_020e44d0 = 0;
}
