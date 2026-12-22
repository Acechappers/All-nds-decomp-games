/* compiler: 1.2/sp2p3 */
#include "m2c.h"
typedef struct {
    s8 *head;
    s8 *tail;
    u16 num;
    u16 off;
} L;
typedef struct {
    s8 *prev;
    s8 *next;
} K;
void func_0213876c(L *, s8 *);
void func_021387d0(L *, s8 *);
void func_021386ec(L *l, s8 *target, s8 *n) {
    K *k;
    K *t;
    s8 *p;
    u32 off;
    if (target == 0) {
        func_021387d0(l, n);
        return;
    }
    if (target == l->head) {
        func_0213876c(l, n);
        return;
    }
    off                             = l->off;
    k                               = (K *) (n + off);
    p                               = ((K *) (target + off))->prev;
    k->prev                         = p;
    k->next                         = target;
    ((K *) (p + off))->next         = n;
    ((K *) (target + l->off))->prev = n;
    l->num++;
}
