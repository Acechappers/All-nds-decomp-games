/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02002810(M2C_UNK);
void func_02008384(M2C_UNK);

extern s32 data_0212e264;
extern s32 data_02150ce8;
extern s32 data_02150cec;

void func_0200406c(void) {
    if (data_0212e264 != -1) {
        func_02008384(data_0212e264);
    }
    func_02002810(data_02150cec);
    data_02150cec = 0;
    data_02150ce8 = 0;
}
