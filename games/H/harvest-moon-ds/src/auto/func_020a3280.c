#include "m2c.h"
typedef struct {
    u8 a;
    u8 b;
    u8 c;
    u8 d;
} T;
s32 func_020a31c4(s32 *, s32 *, s32 *);
extern T data_0215a699[];
extern s32 data_0219102c;
extern s32 data_02191030;
u8 func_020a3280(s32 arg0, ...) {
    if (func_020a31c4(&arg0, &data_0219102c, &data_02191030)) {
        return data_0215a699[arg0].a;
    }
    return 0;
}
