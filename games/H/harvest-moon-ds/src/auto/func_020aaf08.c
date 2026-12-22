#include "m2c.h"
extern s32 func_020aafc4(void *, void *, void *);
extern char data_02191fc0[], data_02191fc4[], data_02191fc8[], data_02191fcc[], data_02191fd0[], data_02191fd4[],
    data_02191fd8[], data_02191fdc[];
s32 func_020aaf08(s32 a, ...) {
    if (func_020aafc4(&a, data_02191fc0, data_02191fc4)) {
        return 0;
    }
    if (func_020aafc4(&a, data_02191fc8, data_02191fcc)) {
        return 1;
    }
    if (func_020aafc4(&a, data_02191fd0, data_02191fd4)) {
        return 2;
    }
    if (func_020aafc4(&a, data_02191fd8, data_02191fdc)) {
        return 3;
    }
    return -1;
}
