#include "m2c.h"
extern u8 data_022c6db4[], data_022c6db8[], data_022c6dbc[];
void func_0213f750(s32);
void func_0213f6dc(s32 i, s32 a, s32 b) {
    *(volatile s32 *) (data_022c6db4 + i * 12) = a;
    *(volatile s32 *) (data_022c6dbc + i * 12) = b;
    func_0213f750(1 << (i + 3));
    *(volatile s32 *) (data_022c6db8 + i * 12) = 1;
}
