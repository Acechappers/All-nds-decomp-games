#include "engine.h"
#include "m2c.h"

void func_0205b0f4(void);

extern u8 data_0215b8f0;
extern u8 data_0215b8f4;

void func_0205afc4(s32 arg0) {
    data_0215b8f0 &= ~(u8) arg0;
    data_0215b8f4 &= ~(u8) ((s32) (arg0 & 0xFF00) >> 8);
    func_0205b0f4();
}
