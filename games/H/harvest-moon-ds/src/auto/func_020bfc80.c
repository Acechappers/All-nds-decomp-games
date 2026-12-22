#include "m2c.h"
typedef struct {
    u32 type : 3;
    u32 x : 5;
    u32 d : 5;
} A;
typedef struct {
    u32 type : 3;
    u32 p : 5;
    u32 d : 5;
    u32 q : 10;
    u32 v : 3;
} B1;
typedef struct {
    u32 type : 3;
    u32 p : 21;
    u32 v : 3;
} B2;
typedef struct {
    u8 type : 3;
} C;
extern u8 data_0215c0b0[];
extern s8 data_0215c0bc[];
extern s8 data_0215c0c4[];
s32 func_020bfc80(u32 arg0, s32 arg1, B1 *h) {
    s32 n = (s32) h;
    s32 k = data_0215c0b0[arg1];
    if (((C *) h)->type == 1) {
        s32 d = h->d;
        n     = h->v;
        k     = data_0215c0bc[k];
        if (d == 0x14 && n > 0) {
            n--;
        }
    } else if (((C *) h)->type == 2) {
        k = data_0215c0c4[k];
        n = ((B2 *) h)->v;
    }
    if (k < -n && arg0 > 1) {
        return arg0 - 1;
    }
    if (k > n) {
        arg0++;
    }
    return arg0;
}
