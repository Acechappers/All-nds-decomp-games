#include "m2c.h"
typedef struct N {
    struct N *next;
} N;
extern N *data_022c7418;
extern N *data_022c741c;
s32 func_02141124(void);
void func_02141138(s32);
void func_02142294(N *n) {
    s32 e = func_02141124();
    if (data_022c7418 == NULL) {
        data_022c7418 = n;
        data_022c741c = n;
    } else {
        data_022c7418->next = n;
        data_022c7418       = n;
    }
    n->next = NULL;
    func_02141138(e);
}
