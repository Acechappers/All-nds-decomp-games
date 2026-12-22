#include "m2c.h"
typedef struct {
    u16 a;
    u16 b;
    s32 c;
} E;
typedef struct {
    u8 type;
} H;
typedef struct {
    s32 x;
    H *h;
    E *e;
    u8 *data;
} S;
E *func_020c7880(S *self, ...);
s32 func_020c78fc(S *self, s32 arg1) {
    E *e = func_020c7880(self, arg1);
    if (e != NULL) {
        s32 d = arg1 - e->a;
        switch (self->h->type) {
            case 1:
                return (self->data + e->c)[d];
            case 2:
                return ((u16 *) self->data)[e->c + d];
        }
    }
    return -1;
}
