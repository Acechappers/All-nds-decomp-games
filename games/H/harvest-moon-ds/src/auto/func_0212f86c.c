#include "m2c.h"
typedef struct {
    s32 pad[4];
    s32 p;
    u16 n;
    u16 pad2;
} E;
extern struct {
    s8 pad[0xF6];
    u16 count;
    s8 pad2[8];
    s32 head;
} data_022c538c;
extern E data_022c53d4[];
void func_020c8b40(s32);
void func_0212f86c(void) {
    s32 i;
    for (i = 0; i < data_022c538c.count; i++) {
        E *e = &data_022c53d4[i];
        func_020c8b40(e->p);
        e->p = 0;
        e->n = 0;
    }
    data_022c538c.count = 0;
    data_022c538c.head  = 0;
}
