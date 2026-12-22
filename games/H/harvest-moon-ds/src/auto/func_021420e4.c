#include "m2c.h"
typedef struct N {
    struct N *next;
} N;
extern s32 data_022c73e0;
extern s32 data_022c73e8;
extern s32 data_022c73f0;
extern N *data_022c73f4[];
extern N *data_022c7420;
extern N *data_022c7424;
s32 func_02141124(void);
void func_02141138(s32);
void func_02141188(s32);
s32 func_02142814(void);
N *func_021420e4(s32 arg0) {
    s32 st = func_02141124();
    N *n;
    N *last;
    if (arg0 & 1) {
        while (data_022c73e0 == func_02142814()) {
            func_02141138(st);
            func_02141188(100);
            st = func_02141124();
        }
    } else if (data_022c73e0 == func_02142814()) {
        func_02141138(st);
        return NULL;
    }
    n = data_022c73f4[data_022c73f0];
    data_022c73f0++;
    if (data_022c73f0 > 8) {
        data_022c73f0 = 0;
    }
    for (last = n; last->next != NULL; last = last->next) {
    }
    if (data_022c7420 != NULL) {
        data_022c7420->next = n;
    } else {
        data_022c7424 = n;
    }
    data_022c7420 = last;
    data_022c73e8--;
    data_022c73e0++;
    func_02141138(st);
    return n;
}
