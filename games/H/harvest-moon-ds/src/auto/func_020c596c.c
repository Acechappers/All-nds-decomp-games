#include "m2c.h"
typedef struct {
    u8 b[6];
} E;
extern s8 *data_021c8c5c;
s32 func_020c59e8(void *);
E *func_020c596c(void *arg0) {
    s8 *p = data_021c8c5c + 0x75AC;
    return (E *) (p + 0x230) + func_020c59e8(arg0);
}
