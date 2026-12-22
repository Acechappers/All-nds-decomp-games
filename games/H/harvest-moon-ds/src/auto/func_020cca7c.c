#include "m2c.h"
typedef struct {
    u8 x0;
    u8 y0;
    u8 x1;
    u8 y1;
} Rect;
s32 func_020b0174(void);
extern Rect data_0215c63c[];
s32 func_020cca7c(s32 arg0, s32 arg1) {
    s32 n = func_020b0174() + 5;
    s32 i;
    for (i = 0; i < n; i++) {
        if (data_0215c63c[i].x0 <= arg0 && arg0 < data_0215c63c[i].x1 && data_0215c63c[i].y0 <= arg1 &&
            arg1 < data_0215c63c[i].y1) {
            return 1;
        }
    }
    return 0;
}
