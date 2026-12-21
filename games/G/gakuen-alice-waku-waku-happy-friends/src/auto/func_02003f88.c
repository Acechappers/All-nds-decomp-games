/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02001d54(M2C_UNK);
void func_02008384(M2C_UNK);

extern s32 data_0212e264;
extern s32 data_02150ce4;

void func_02003f88(void) {
    if (data_0212e264 != -1) {
        func_02008384(data_0212e264);
    }
    func_02001d54(data_02150ce4);
    data_02150ce4 = 0;
}
