#include "m2c.h"

typedef struct {
    u8 b0 : 1;
    u8 b1 : 1;
    u8 b2 : 1;
    u8 b3 : 1;
    u8 b4 : 1;
    u8 b5 : 1;
    u8 b6 : 2;
    u8 t;
    u8 r[6];
} E;
typedef struct {
    u8 p0[0x6170];
    E e[1];
} G;
typedef struct {
    u8 p0[0x61EC];
    u16 f0 : 1;
    u16 rest : 15;
} H;
extern s32 func_020b032c(s32, s32);
extern u8 *data_021c8c5c;

s32 func_020b21ec(s32 arg0, u32 arg1, u8 *arg2) {
    E *e;
    s32 x;

    x = ((H *) data_021c8c5c)->f0 ? 1 : 0;
    e = &((G *) data_021c8c5c)->e[arg0 - 0x41];
    if (e->t == 1) {
        switch (arg1) {
            case 1:
                if (e->b1 == 1) {
                    return 0;
                }
                break;
            case 2:
                if (e->b2 == 1) {
                    return 0;
                }
                break;
            case 3:
                if (e->b3 == 1) {
                    return 0;
                }
                break;
            case 4:
                if (e->b4 == 1) {
                    return 0;
                }
                break;
            case 5:
                if (e->b5 == 1) {
                    return 0;
                }
                break;
        }
        if (x == 0) {
            return 0;
        }
        if (func_020b032c(3, 1) == 0) {
            return 0;
        }
    } else if (e->t == 2) {
        switch (arg1) {
            case 1:
                if (e->b1 == 1) {
                    return 0;
                }
                break;
            case 2:
                if (e->b2 == 1) {
                    return 0;
                }
                break;
            case 3:
                if (e->b3 == 1) {
                    return 0;
                }
                break;
            case 4:
                if (e->b4 == 1) {
                    return 0;
                }
                break;
        }
        if (func_020b032c(4, 1) == 0) {
            return 0;
        }
    }
    switch (arg1) {
        case 1:
            *arg2 = 3;
            e->b1 = 1;
            break;
        case 2:
            *arg2 = 1;
            e->b2 = 1;
            break;
        case 3:
            *arg2 = 3;
            e->b3 = 1;
            break;
        case 4:
            *arg2 = 1;
            e->b4 = 1;
            break;
        case 5:
            *arg2 = 0;
            e->b5 = 1;
            break;
        case 6:
            *arg2 = 0;
            e->b1 = 1;
            break;
        case 7:
            *arg2 = 0;
            e->b2 = 1;
            break;
        case 8:
            *arg2 = 0;
            e->b3 = 1;
            break;
        case 9:
            *arg2 = 0;
            e->b4 = 1;
            break;
    }
    return 1;
}
