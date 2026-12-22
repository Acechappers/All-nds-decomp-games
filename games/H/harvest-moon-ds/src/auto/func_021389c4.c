/* compiler: 1.2/sp2p3 */
#include "m2c.h"
typedef struct N {
    s32 key;
    s32 a, b;
    struct N *next;
} N;
typedef struct {
    s32 first;
    s32 last;
    N *head;
} L;
typedef struct {
    s8 pad[0x24];
    L l;
} S;
s32 func_021389c4(S *s, s32 key) {
    N *n;
    L *l;
    l = &s->l;
    n = l->head;
    if (key != 0) {
        while (n != 0) {
            if (n->key == key) {
                break;
            }
            n = n->next;
        }
    }
    if (n == 0) {
        return 0;
    }
    l->first = n->a;
    l->last  = n->b;
    l->head  = n->next;
    return 1;
}
