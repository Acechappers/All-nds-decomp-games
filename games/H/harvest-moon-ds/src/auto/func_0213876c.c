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
void func_02138838(L *, s8 *);
void func_0213876c(L *l, s8 *n) {
    K *k;
    if (l->head == 0) {
        func_02138838(l, n);
        return;
    }
    k                                = (K *) (n + l->off);
    k->prev                          = 0;
    k->next                          = l->head;
    ((K *) (l->head + l->off))->prev = n;
    l->head                          = n;
    l->num++;
}
