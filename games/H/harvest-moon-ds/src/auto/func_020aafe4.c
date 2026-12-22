#include "m2c.h"
extern s32 func_020aafc4(void *, void *, void *);
extern char data_02191fe0[], data_02191fe4[], data_02191fe8[], data_02191fec[], data_02191ff0[], data_02191ff4[],
    data_02191ff8[], data_02191ffc[];
s32 func_020aafe4(s32 a, ...) {
    if (func_020aafc4(&a, data_02191fe0, data_02191fe4)) {
        return a;
    }
    if (func_020aafc4(&a, data_02191fe8, data_02191fec)) {
        return a - 0x68;
    }
    if (func_020aafc4(&a, data_02191ff0, data_02191ff4)) {
        return a - 0x96;
    }
    if (func_020aafc4(&a, data_02191ff8, data_02191ffc)) {
        return a - 0xC0;
    }
    return -1;
}
