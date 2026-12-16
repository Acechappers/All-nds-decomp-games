/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
#include "ov000.h"

s32 GetGridKazuFromKiseki(u8 *, s32, s32, s32);
s32 GetNextId(s32 cur, s32 x, s32 y, s32 dx, s32 dy, s32 n);
void PutOneGridPol(s32, s32, s32, s32, s32);

static inline s32 KSign(s32 v) {
    return v == 0 ? 0 : (v < 0 ? -1 : 1);
}

static inline s32 KAbs(s32 v) {
    return v < 0 ? -v : v;
}

void PutKisekiRoadIn3D(u8 *path, s32 n, s32 x, s32 y) {
    s32 rest;
    s32 k;
    u32 w;
    s32 d;
    u8 *p;
    u16 *grid;
    s32 id;
    s32 s;

    if (path == NULL || n == 0) {
        return;
    }
    GetGridKazuFromKiseki(path, n, x, y);
    k    = (n - 1) * 2;
    rest = (data_ov000_02051548->w464 >> 2) & 7;
    grid = data_ov000_02051548->grid;
    w    = *(u32 *) ((u8 *) grid + grid[y * 0x28 + x]);
    id   = w | (w << 1) | (w >> 1);
    while (n != 0) {
        p = path + k;
        if (x != p[0]) {
            d = p[0] - x;
            if (rest > KAbs(d) - 1) {
                id = GetNextId(id, x, y, KSign(d), 0, KAbs(d));
                n--;
                rest -= KAbs(p[0] - x);
                x = p[0];
            } else {
                id = GetNextId(id, x, y, KSign(d), 0, rest);
                s  = KSign(p[0] - x);
                x += s * rest;
                rest = 7;
                PutOneGridPol(x, y, 0x7fff, s < 0 ? 1 : 0, id);
            }
        } else if (y != p[1]) {
            d = p[1] - y;
            if (rest > KAbs(d) - 1) {
                id = GetNextId(id, x, y, 0, KSign(d), KAbs(d));
                n--;
                rest -= KAbs(p[1] - y);
                y = p[1];
            } else {
                id = GetNextId(id, x, y, 0, KSign(d), rest);
                s  = KSign(p[1] - y);
                y += s * rest;
                rest = 7;
                PutOneGridPol(x, y, 0x7fff, s >= 0 ? 2 : 3, id);
            }
        } else {
            if (k == 0) {
                break;
            }
            k -= 2;
        }
    }
}
