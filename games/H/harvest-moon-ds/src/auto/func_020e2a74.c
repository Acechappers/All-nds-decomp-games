#include "m2c.h"
extern s16 data_0215cffc[];
extern s16 data_0215d010[];
extern s16 data_0215d024[];
extern s16 data_0215d038[];
extern s16 data_0215d04c[];
extern s16 data_0215d060[];
extern s16 data_0215d074[];
typedef struct {
    u8 p0[2];
    u8 x2, x3, x4, x5;
    s8 x6;
    u8 p7[5];
    u8 xc, xd, xe;
    s8 xf;
    u8 p10[8];
    s16 x18;
    s16 x1a;
} Info;
typedef struct {
    u8 p0[0x150];
    Info *info;
} S;
s32 func_020e2608(S *, s32, s32);
s32 func_020e2710(S *, s32);
void func_020ba278(s32);
s32 func_020e2a74(S *self, s32 kind, s32 count, s32 flag) {
    s32 n  = func_020e2608(self, kind, 0);
    s16 v  = 0;
    s32 lv = 0;
    s16 f;
    if (n <= 300) {
    } else if (n <= 600) {
        lv = 1;
    } else if (n <= 900) {
        lv = 2;
    } else if (n <= 1200) {
        lv = 3;
    } else if (n <= 1500) {
        lv = 4;
    } else if (n <= 1800) {
        lv = 5;
    } else if (n <= 2100) {
        lv = 6;
    } else if (n <= 2400) {
        lv = 7;
    } else if (n <= 2700) {
        lv = 8;
    } else if (n <= 3060) {
        lv = 9;
    }
    if (kind == 0) {
        v = data_0215cffc[lv];
    }
    if (kind == 1) {
        v = data_0215d010[lv];
    }
    if (kind == 2) {
        v = data_0215d024[lv];
    }
    if (kind == 3) {
        v = data_0215d038[lv];
    }
    if (kind == 4) {
        v = data_0215d04c[lv];
    }
    if (kind == 5) {
        v = data_0215d060[lv];
    }
    if (kind == 6) {
        v = data_0215d074[lv];
    }
    {
        s32 m = func_020e2710(self, kind);
        if (m <= 100) {
            f = 0;
        } else if (m <= 200) {
            f = 30;
        } else {
            f = 60;
        }
    }
    if (f != 0) {
        v -= (v * f) / 100;
    }
    func_020ba278(-(v * count));
    if (flag != 0) {
        self->info->x2  = kind;
        self->info->x3  = count;
        self->info->x4  = 0;
        self->info->x18 = v;
        if (kind == 0 || kind == 2) {
            self->info->x5 = 1;
            self->info->x6 = -1;
        }
    } else {
        self->info->xc  = kind;
        self->info->xd  = count;
        self->info->x1a = v;
        if (kind == 0 || kind == 2) {
            self->info->xe = 1;
            self->info->xf = -1;
        }
    }
    return v;
}
