#include "m2c.h"

void func_0202cc70(s32 arg0, s32 *arg1) {
    switch (arg0) {                                 /* irregular */
        case 2:
            *arg1 = 2;
            return;
        case 4:
            *arg1 = 3;
            return;
        case 8:
            *arg1 = 4;
            return;
        default:
            *arg1 = 0;
            return;
    }
}
