#include "m2c.h"
typedef struct {
    u32 a : 3;
    u32 b : 5;
    u32 rest : 24;
    u8 pad[0x14];
} E;
extern s8 *data_021c8c5c;
void func_020e03e0(s8 *arg0, s32 arg1) {
    ((E *) (data_021c8c5c + 0x5EAC))[*(s32 *) (arg0 + 4) - 0x37].b = arg1;
}
