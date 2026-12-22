#include "m2c.h"
typedef struct {
    u32 a : 3;
    u32 x1 : 2;
    u32 f : 1;
    u32 x2 : 2;
    u32 c : 5;
    u32 x3 : 10;
    u32 d : 3;
    u32 x5 : 6;
} T;
typedef struct {
    u8 a : 3;
    u8 x1 : 2;
    u8 f : 1;
    u8 x2 : 2;
    u8 p[3];
} B;
typedef struct {
    u8 n[8];
} Row;
typedef struct {
    u8 pad[9];
    Row c[1];
} G;
extern G data_021c8c70;
extern void func_020bcb74(s32);
extern s32 *func_020bf214(s32, s32, s32);
extern void func_020bf654(s32 *, s32, s32, s32);
void func_020bde64(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
// DECLS
    s32 y;
    s32 x;
    s32 *p;
    s32 m;
// END
    for (y = arg1; y < arg1 + arg3; y++) {
        for (x = arg0; x < arg0 + arg2; x++) {
            m = 0;
            p = func_020bf214(m, x, y);
            switch (((B *) p)->a) {
                case 1:
                    if (((T *) p)->d != 0 && ((B *) p)->f != 0 && ((T *) p)->c == 0x14) {
                        {
                            u32 cy = (u32) y >> 3;
                            data_021c8c70.c[cy].n[(u32) x >> 3]--;
                        }
                    }
                    break;
                case 2:
                case 3:
                case 4:
                    func_020bf654(p, 0, x, y);
                    break;
                case 5:
                    func_020bcb74(1);
                    break;
            }
            *p = -1;
        }
    }
}
