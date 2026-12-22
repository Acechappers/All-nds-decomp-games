#include "m2c.h"
typedef struct {
    u8 a : 1;
    u8 b : 1;
    u8 c : 1;
    u8 d : 1;
    u8 e : 1;
    u8 f : 1;
    u8 type;
    u8 p[6];
} E;
extern u8 *data_021c8c5c;
void func_020b1958(s32 n, s32 k) {
    E *e;
    if (n < 0x41) {
        return;
    }
    if (n > 0x47) {
        return;
    }
    e = &((E *) (data_021c8c5c + 0x6170))[n - 0x41];
    if (e->type == 1) {
        if (k == 0) {
            e->b = 1;
        }
        if (k == 1) {
            e->c = 1;
        }
        if (k == 2) {
            e->d = 1;
        }
        if (k == 3) {
            e->e = 1;
        }
        if (k == 4) {
            e->f = 1;
        }
    } else if (e->type == 2) {
        if (k == 0) {
            e->b = 1;
        }
        if (k == 1) {
            e->c = 1;
        }
        if (k == 2) {
            e->d = 1;
        }
        if (k == 3) {
            e->e = 1;
        }
    }
}
