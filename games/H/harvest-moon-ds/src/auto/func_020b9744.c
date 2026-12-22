#include "m2c.h"
typedef struct {
    s8 pad[0x10];
    u32 c[1];
} Sub;
extern s8 *data_021c8c5c;
void func_020b9744(s32 arg0) {
    Sub *s = (Sub *) (data_021c8c5c + 0x743C);
    if (s->c[arg0] < 1000000000) {
        s->c[arg0]++;
    }
}
