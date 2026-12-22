#include "m2c.h"
typedef struct T {
    u8 pad[0x64];
    s32 x64;
    struct T *next;
} T;
extern struct {
    s32 a;
    s32 b;
    T *head;
} data_022c6ed4;
T *func_021401ec(void) {
    T *p;
    for (p = data_022c6ed4.head; p != NULL && p->x64 != 1; p = p->next) {
    }
    return p;
}
