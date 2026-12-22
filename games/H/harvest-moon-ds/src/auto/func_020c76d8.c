#include "m2c.h"
typedef struct {
    s32 a;
    s32 b;
} S;
void func_0214463c(S *);
void func_020c76d8(S *arg0) {
    S s;
    func_0214463c(&s);
    *arg0 = s;
}
