/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02045c3c(void);
M2C_UNK func_02045dac(M2C_UNK);
M2C_UNK func_02046174(M2C_UNK);

void func_02045e40(s32 arg0) {
    if (func_02045dac(arg0) != 0) {
        return;
    }
    do {

    } while (func_02046174(0) != 0);
    if (func_02045dac(arg0) != 0) {
        return;
    }
    func_02045c3c();
    if (func_02045dac(arg0) != 0) {
        return;
    }
    do {
        func_02046174(1);
    } while (func_02045dac(arg0) == 0);
}
