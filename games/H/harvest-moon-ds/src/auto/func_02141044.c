#include "m2c.h"
extern u64 data_022c7104;
extern struct {
    s32 a;
    s32 b;
} data_022c70fc;
void func_0213f6dc(s32, void (*)(void), s32);
void func_02141044(void) {
    data_022c7104++;
    if (data_022c70fc.b != 0) {
        *(volatile u16 *) 0x04000102 = 0;
        *(volatile u16 *) 0x04000100 = 0;
        *(volatile u16 *) 0x04000102 = 0xC1;
        data_022c70fc.b              = 0;
    }
    func_0213f6dc(0, func_02141044, 0);
}
