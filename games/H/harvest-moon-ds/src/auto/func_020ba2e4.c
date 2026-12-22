#include "m2c.h"
typedef struct {
    u8 pad[0x14];
    u32 money;
} G;
extern G *data_021c8c5c;
void func_020ba2e4(u32 arg0) {
    G *g = data_021c8c5c;
    if (arg0 > 1000000000U) {
        arg0 = 1000000000U;
    }
    g->money = arg0;
}
