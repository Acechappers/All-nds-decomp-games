/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_0200252c(M2C_UNK);
void func_02008384(M2C_UNK);

extern s32 data_0212e264;
extern s32 data_02150d04;
extern s32 data_02150d14;
extern s32 data_02150d18;
extern s32 data_02150d1c;

void func_02005040(void) {
    if (data_0212e264 != -1) {
        func_02008384(data_0212e264);
    }
    func_0200252c(data_02150d14);
    data_02150d1c = 0;
    data_02150d18 = 0;
    data_02150d04 = 0;
    data_02150d14 = 0;
}
