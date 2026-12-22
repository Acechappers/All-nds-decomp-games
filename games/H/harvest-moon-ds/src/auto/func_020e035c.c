/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
typedef struct {
    u32 a : 3;
    u32 b : 5;
    u32 rest : 24;
    u8 pad[0xD];
    u8 c : 2;
    u8 d : 6;
    u8 pad2[6];
} E;
extern s8 *data_021c8c5c;
static inline E *Get(s8 *a) {
    s32 i = *(s32 *) (a + 4);
    return &((E *) (data_021c8c5c + 0x5EAC))[i - 0x37];
}
void func_020e035c(s8 *arg0, s32 arg1, u8 arg2) {
    Get(arg0)->b = arg1;
    Get(arg0)->c = arg2;
}
