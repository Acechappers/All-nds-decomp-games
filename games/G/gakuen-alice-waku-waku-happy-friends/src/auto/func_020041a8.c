/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02002a04(M2C_UNK);
void func_02008384(M2C_UNK);

extern s32 data_0212e264;
extern s32 data_02150cf0;
extern s32 data_02150cf4;
extern s32 data_02150cf8;

void func_020041a8(void) {
    if (data_0212e264 != -1) {
        func_02008384(data_0212e264);
    }
    func_02002a04(data_02150cf8);
    data_02150cf8 = 0;
    data_02150cf4 = 0;
    data_02150cf0 = 0;
}
