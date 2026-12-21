/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02001fb0(M2C_UNK);
void func_02008384(M2C_UNK);

extern s32 data_0212e264;
extern s32 data_02150d00;
extern s32 data_02150d10;

void func_02004d28(void) {
    if (data_0212e264 != -1) {
        func_02008384(data_0212e264);
    }
    func_02001fb0(data_02150d00);
    data_02150d00 = 0;
    data_02150d10 = 0;
}
