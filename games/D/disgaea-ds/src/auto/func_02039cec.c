/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern void func_02039d14(void *);

extern u8 data_020c451c;

void **func_02039cec(void **arg0) {
    *arg0 = &data_020c451c;
    func_02039d14(arg0);
    return arg0;
}
