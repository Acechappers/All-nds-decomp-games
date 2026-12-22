#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} Pair;
void func_020a3324(Pair *);

s32 func_020a339c(void) {
    Pair p;
    func_020a3324(&p);
    return p.a;
}
