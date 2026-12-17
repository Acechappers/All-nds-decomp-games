#include "m2c.h"

s32 func_0208b260();                         /* extern */
s32 func_0208b684();                         /* extern */
M2C_UNK func_0208b7ec();                            /* extern */

void func_0208b5ec(M2C_UNK arg0) {
    if (func_0208b684() != 0) {
        return;
    }
    do {

    } while (func_0208b260(0) != 0);
    if (func_0208b684(arg0) != 0) {
        return;
    }
    func_0208b7ec();
    if (func_0208b684(arg0) != 0) {
        return;
    }
    do {
        func_0208b260(1);
    } while (func_0208b684(arg0) == 0);
}
