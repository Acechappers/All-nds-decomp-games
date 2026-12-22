/* compiler: 1.2/base -proc arm946e -interworking */
#include "m2c.h"
typedef struct E {
    u8 pad[0x10c];
    s32 flag : 1;
    s32 rest : 31;
    u8 pad2[0x18];
    s32 x128;
    u8 pad3[0x1c];
    struct E **owner;
    s32 prio;
    u8 pad4[0x1c];
} E;
extern E data_022c6798[];
void func_0213cb98(E *);
void func_0213d13c(E **);
E *func_0213cf7c(E **h, s32 i, s32 prio) {
    E *e;
    if (*h) {
        func_0213d13c(h);
    }
    e = &data_022c6798[i];
    if (e->x128 == 0) {
        return 0;
    }
    if (e->flag) {
        if (prio < e->prio) {
            return 0;
        }
        func_0213cb98(e);
    }
    e->prio  = prio;
    e->flag  = 1;
    e->owner = h;
    *h       = e;
    return e;
}
