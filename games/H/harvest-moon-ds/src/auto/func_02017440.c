#include "m2c.h"

typedef struct {
    s32 a;
    s16 b;
} Arg_02017440;

void func_0201748c(void *self, Arg_02017440 *arg);
void func_02017a38(void *self, s32 a1, s32 a2, s32 a3);
extern s32 data_0217f2d8;

void *func_02017440(void *self) {
    Arg_02017440 arg;
    func_02017a38(self, 0, 0, 0);
    *(void **) self = &data_0217f2d8;
    arg.a           = 0;
    arg.b           = 0;
    func_0201748c(self, &arg);
    return self;
}
