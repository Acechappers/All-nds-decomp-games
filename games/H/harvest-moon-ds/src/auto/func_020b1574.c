#include "m2c.h"
typedef struct {
    u8 on : 1;
    u8 r : 7;
    u8 pad[3];
    u16 a : 2;
    u16 c : 2;
    u16 rest : 12;
    u16 pad2;
} E;
typedef struct {
    s8 pad[0x6170];
    E e[1];
} G;
extern G *data_021c8c5c;
void func_020b1574(s32 arg0) {
    E *e = &data_021c8c5c->e[arg0 - 0x41];
    if (e->on && e->c < 4) {
        e->c++;
    }
}
