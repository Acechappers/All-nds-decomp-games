#include "m2c.h"
struct P {
    s32 key;
    s32 val;
};
struct Str {
    s16 h;
};
extern "C" {
extern s16 func_0203d25c(void *, s32, s32);
extern s32 func_020b28d8(s16 *);
extern P data_02153900[], data_02153998[], data_02153a30[], data_02153ac8[], data_02153b60[];
extern u8 *data_021c8c5c;
extern P data_02153904[], data_0215399c[], data_02153a34[], data_02153acc[], data_02153b64[];
s32 func_0203d28c(void *a, s32 key) {
    u32 i;
    s32 m = data_021c8c5c[0x8E5C];
    if (m == 2) {
        for (i = 0; i < 0x13; i++) {
            if (key == data_02153900[i].key) {
                return data_02153904[i].key;
            }
        }
    } else if (m == 3) {
        for (i = 0; i < 0x13; i++) {
            if (key == data_02153998[i].key) {
                return data_0215399c[i].key;
            }
        }
    } else if (m == 4) {
        for (i = 0; i < 0x13; i++) {
            if (key == data_02153a30[i].key) {
                return data_02153a34[i].key;
            }
        }
    } else if (m == 5) {
        for (i = 0; i < 0x13; i++) {
            if (key == data_02153ac8[i].key) {
                return data_02153acc[i].key;
            }
        }
    } else if (m == 1) {
        for (i = 0; i < 0x13; i++) {
            if (key == data_02153b60[i].key) {
                return data_02153b64[i].key;
            }
        }
    }
    s16 id = func_0203d25c(a, key, 0);
    return func_020b28d8(&id);
}
}
