#include "m2c.h"
s32 func_020cb220(void);
extern s8 *data_021c8c5c;
typedef struct {
    s8 a, b;
} P;
s32 func_020cb24c(void) {
    P *p;
    if (func_020cb220() == 0) {
        return 0;
    }
    p                     = (P *) (data_021c8c5c + 0x38 + 0x7800);
    data_021c8c5c[0x7838] = p->b;
    return 1;
}
