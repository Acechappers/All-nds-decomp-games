#include "m2c.h"

extern u8 data_020e5c4c;
typedef struct {
    u16 a;
    u16 b;
    u32 c;
} E8;
extern E8 data_020e5c8c[5];
extern u8 data_020e5c74;
void func_0200bb34(void);
void func_020091dc(void);
s32 func_02009334(s32 a, s32 b);
void func_020092e8(s32 a, void *cb);
void func_020063bc(void *);

void func_0200ba90(void) {
    s32 i;
    if (*(u16 *) &data_020e5c4c != 0) {
        return;
    }
    *(u16 *) &data_020e5c4c          = 1;
    *(s32 *) (&data_020e5c4c + 0x18) = 0;
    *(s32 *) (&data_020e5c4c + 0x1C) = 0;
    func_020091dc();
    while (!func_02009334(8, 1)) {
    }
    func_020092e8(8, func_0200bb34);
    for (i = 0; i < 5; i++) {
        data_020e5c8c[i].a = 0;
    }
    func_020063bc(&data_020e5c74);
    *(s32 *) (&data_020e5c4c + 0x10) = *(s32 *) 0x027FFC3C;
}
