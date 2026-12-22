/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"
typedef struct {
    u32 a : 3;
    u32 b : 5;
    u32 rest : 24;
    u8 pad[0x14];
} E;
typedef struct {
    u8 pad[0x5EAC];
    E arr[28];
} Big;
void func_020d334c(s32, u32, s32);
extern Big *data_021c8c5c;
void func_020d3450(s32 arg0) {
    s32 i;
    for (i = 0x37; i < 0x53; i++) {
        func_020d334c(arg0, data_021c8c5c->arr[i - 0x37].a, i);
    }
}
