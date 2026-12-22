#include "m2c.h"
typedef struct {
    u8 used;
    u8 a;
    u8 b;
    u8 pad[9];
} E;
extern u8 *data_021c8c5c;
void func_0212b3ac(void *, u8, u16);
s32 func_0212b39c(void *, s32);
void func_020f3754(s32, s32);
void func_0212b0dc(void *obj, s32 x, u8 a, u8 b) {
    E *arr = (E *) (data_021c8c5c + 0x614C);
    s32 i;
    for (i = 0xB0; i < 0xB3; i++) {
        E *e = &arr[(u32) (i - 0xB0)];
        if (e->used == 0) {
            e->used = 1;
            e->a    = a;
            e->b    = b;
            func_0212b3ac(obj, 1, i);
            func_020f3754(func_0212b39c(obj, i - 0xB0), x);
            return;
        }
    }
}
