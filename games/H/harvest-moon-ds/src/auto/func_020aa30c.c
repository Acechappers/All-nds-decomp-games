#include "m2c.h"

extern s32 data_0217cf20;
typedef struct {
    s32 *p;
    u16 h;
} S;

void func_020aa30c(S *arg0) {
    arg0->p = &data_0217cf20;
    arg0->h = 0xFFFF;
}
