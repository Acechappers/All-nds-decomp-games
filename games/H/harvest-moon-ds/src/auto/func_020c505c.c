#include "m2c.h"
typedef struct {
    u8 pad[0x7424];
    u32 a : 3;
    u32 b : 3;
    u32 c : 3;
    u32 d : 3;
    u32 e : 3;
    u32 f : 3;
} G;
extern G *data_021c8c5c;
u32 func_020c505c(u32 n) {
    switch (n) {
        case 0:
            return data_021c8c5c->a;
        case 1:
            return data_021c8c5c->b;
        case 2:
            return data_021c8c5c->c;
        case 3:
            return data_021c8c5c->d;
        case 4:
            return data_021c8c5c->e;
        case 5:
            return data_021c8c5c->f;
    }
}
