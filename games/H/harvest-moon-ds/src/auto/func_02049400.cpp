#include "m2c.h"
struct I {
    s16 id;
    s8 c, d;
    void set(const I &o) {
        id = o.id;
        c  = o.c;
        d  = o.d;
    }
};
extern "C" s32 func_02049400(void *self, I *out, I *in, s32 n, s32 *have) {
    s32 cnt = 0;
    for (s32 i = 0; i < 9; i++) {
        if (have[i] < 0) {
            break;
        }
        cnt++;
    }
    s32 found = 0;
    for (s32 i = 0; i < cnt; i++) {
        for (s32 j = 0; j < n; j++) {
            if (have[i] == in[j].id) {
                found = 1;
                goto done;
            }
        }
    }
done:
    if (cnt > 0 && found == 0) {
        return -1;
    }
    s32 m = 0;
    for (s32 j = 0; j < n; j++) {
        s32 dup = 0;
        for (s32 i = 0; i < cnt; i++) {
            if (in[j].id == have[i]) {
                dup = 1;
                break;
            }
        }
        if (dup == 0) {
            out[m++] = in[j];
        }
    }
    return m;
}
