/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern void func_02069150(void *);

extern u8 data_020c51c8;

void **func_020691a4(void **arg0) {
    *arg0 = &data_020c51c8;
    func_02069150(arg0);
    return arg0;
}
