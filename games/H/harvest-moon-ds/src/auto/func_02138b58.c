/* compiler: 1.2/sp2p3 */
#include "m2c.h"
typedef struct N {
    s32 a, b;
    s32 v;
    struct N *next;
} N;
typedef struct {
    s32 a;
    s32 v;
    N *head;
} L;
typedef struct {
    s8 pad[0x1C];
    s32 x;
    s32 y;
    L l;
} S;
void func_02138b58(S *s) {
    N *n;
    L *l;
    l = &s->l;
    for (n = l->head; n != 0; n = n->next) {
        n->v = s->x;
    }
    l->v = s->x;
}
