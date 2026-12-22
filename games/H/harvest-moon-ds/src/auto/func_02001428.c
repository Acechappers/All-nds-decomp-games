#include "m2c.h"
typedef struct S {
    void (**fn)(struct S *);
    s32 val;
} S;
typedef struct T {
    s32 unk_0;
    S *s;
} T;
s32 func_02001428(T *arg0) {
    S *s  = arg0->s;
    s32 v = s->val;
    (*s->fn)(s);
    return v;
}
