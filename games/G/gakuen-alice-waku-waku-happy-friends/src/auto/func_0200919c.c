/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02008f98(void);
M2C_UNK func_02009108(M2C_UNK);
M2C_UNK func_020094d0(M2C_UNK);

void func_0200919c(s32 arg0) {
    if (func_02009108(arg0) != 0) {
        return;
    }
    do {

    } while (func_020094d0(0) != 0);
    if (func_02009108(arg0) != 0) {
        return;
    }
    func_02008f98();
    if (func_02009108(arg0) != 0) {
        return;
    }
    do {
        func_020094d0(1);
    } while (func_02009108(arg0) == 0);
}
