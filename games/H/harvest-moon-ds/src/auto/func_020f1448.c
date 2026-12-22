#include "m2c.h"
typedef struct {
    u8 pad[0x20];
    s16 id;
    s8 mode;
} S;
extern S *data_021c8c5c;
s16 func_020f1448(s16 arg0) {
    S *s = data_021c8c5c;
    if (s->id != 0x138) {
        return arg0;
    }
    if (arg0 <= 0) {
        return arg0;
    }
    switch (s->mode) {
        case 0:
            return arg0 + 2;
        case 1:
            return arg0 - 1;
        case 2:
            return arg0 / 2;
        case 3:
            return arg0 / 4;
    }
    return arg0;
}
