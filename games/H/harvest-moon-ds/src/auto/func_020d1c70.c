#include "m2c.h"
typedef struct {
    u32 a : 3;
    u32 s8_ : 5;
    u32 st : 3;
    u32 mid : 10;
    u32 hi : 11;
} X;
typedef struct {
    u32 a : 3;
    u32 p : 5;
    u32 st : 3;
    u32 q : 10;
    u32 w : 11;
} Dummy;
typedef struct {
    u32 a : 3;
    u32 p0 : 5;
    u32 st : 3;
    u32 r : 21;
} F0;
typedef struct {
    u32 a : 3;
    u32 b : 5;
    u32 st : 3;
    u32 c : 10 /*approx*/;
    u32 d : 11;
} F;
typedef struct {
    u8 b0;
    u8 b1;
    u8 b2;
    u8 b3 : 1;
    u8 b3a : 1;
    u8 b3r : 6;
} Hh;
typedef struct {
    u8 p[0xA];
    u8 f;
    u8 p2;
    s32 w;
} Q;
typedef struct {
    void *vt;
    s32 type;
    u8 pad[0x20];
} Msg;
extern u8 *data_021c8c5c;
extern char data_0217c7e8[];
extern s32 func_020ba360(void);
extern Q *func_020d34d8(s32, s32);
extern struct {
    u8 p[4];
    s8 c;
} *func_020f3610(void);
extern s32 func_020c9fec(s32);
extern void func_02002228(s32, Msg *);
void func_020d1c70(s32 arg0, s32 arg1) {
    s32 me = func_020ba360();
    s32 i;
    for (i = 0; i < 0x1C; i++) {
        s32 id = i + 0x37;
        u32 *w = (u32 *) (data_021c8c5c + 0x5EAC + (id - 0x37) * 0x18);
        if (me != id) {
            u32 v = *w;
            if (((F0 *) w)->a != 0 && ((v << 1) >> 22) >= 0x64 && ((v << 21) >> 29) == 0) {
                Q *q = func_020d34d8(arg0, i);
                s32 t;
                if (q->f != 0) {
                    t = q->w;
                } else {
                    t = func_020f3610()->c;
                }
                if (t == 1 && ((u32) (((u8 *) w)[0xB] << 30) >> 31) == 0 && func_020c9fec(0x4B) == 0) {
                    Msg m;
                    *w     = (*w & ~0x700) | 0x100;
                    m.vt   = data_0217c7e8;
                    m.type = 0x11;
                    func_02002228(arg1 + 0x367C, &m);
                }
            }
        }
    }
}
