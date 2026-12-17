#include "engine.h"
#include "m2c.h"

void func_02085bb0(void);
void func_02089f6c(void);

void func_020013ec(void) {
    func_02089f6c();
    func_02085bb0();
    *(s32 *) 0x04001000 |= 0x10000;
}
