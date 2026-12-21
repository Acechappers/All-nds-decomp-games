/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02040154(M2C_UNK);
void func_02044fc4(M2C_UNK);

extern s32 data_020b0088;
extern s32 data_020e44d8;
extern s32 data_020e44dc;
extern s32 data_020e44e0;

void func_02041314(void) {
    if (data_020b0088 != -1) {
        func_02044fc4(data_020b0088);
    }
    func_02040154(data_020e44e0);
    data_020e44e0 = 0;
    data_020e44dc = 0;
    data_020e44d8 = 0;
}
