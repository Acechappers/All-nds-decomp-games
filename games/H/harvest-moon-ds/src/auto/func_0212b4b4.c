#include "m2c.h"
typedef struct {
    u8 x;
    u8 pad[11];
} E;
typedef struct {
    u8 pad[0x614C];
    E e[3];
} D;
extern D *data_021c8c5c;
void func_0212b3ac(void *, u8, u16);
void func_0212b4b4(void *a) {
    s32 i;
    for (i = 0xB0; i < 0xB3; i++) {
        func_0212b3ac(a, data_021c8c5c->e[(u32) (i - 0xB0)].x, i);
    }
}
