/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_0200220c(M2C_UNK);
void func_02008384(M2C_UNK);

extern s32 data_0212e264;
extern s32 data_02150d08;
extern s32 data_02150d0c;

void func_02004f2c(void) {
    if (data_0212e264 != -1) {
        func_02008384(data_0212e264);
    }
    func_0200220c(data_02150d0c);
    data_02150d0c = 0;
    data_02150d08 = 0;
}
