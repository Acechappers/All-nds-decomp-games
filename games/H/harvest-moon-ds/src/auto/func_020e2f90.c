/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"
extern s32 func_020e2608(s32, s32, s32);
extern s32 func_020e2710(s32, s32);
extern s16 data_0215cffc[], data_0215d010[], data_0215d024[], data_0215d038[], data_0215d04c[], data_0215d060[],
    data_0215d074[];
s32 func_020e2f90(s32 self, s32 k) {
    s32 v   = func_020e2608(self, k, 0);
    s16 r   = 0;
    s32 idx = 0;
    s32 pct;
    if (v <= 300) {
        idx = 0;
    } else if (v <= 600) {
        idx = 1;
    } else if (v <= 900) {
        idx = 2;
    } else if (v <= 1200) {
        idx = 3;
    } else if (v <= 1500) {
        idx = 4;
    } else if (v <= 1800) {
        idx = 5;
    } else if (v <= 2100) {
        idx = 6;
    } else if (v <= 2400) {
        idx = 7;
    } else if (v <= 2700) {
        idx = 8;
    } else if (v <= 3060) {
        idx = 9;
    }
    if (k == 0) {
        r = data_0215cffc[idx];
    }
    if (k == 1) {
        r = data_0215d010[idx];
    }
    if (k == 2) {
        r = data_0215d024[idx];
    }
    if (k == 3) {
        r = data_0215d038[idx];
    }
    if (k == 4) {
        r = data_0215d04c[idx];
    }
    if (k == 5) {
        r = data_0215d060[idx];
    }
    if (k == 6) {
        r = data_0215d074[idx];
    }
    pct = func_020e2710(self, k);
    if (pct <= 100) {
        pct = 0;
    } else if (pct <= 200) {
        pct = 30;
    } else {
        pct = 60;
    }
    if (pct != 0) {
        r = r - r * (s16) pct / 100;
    }
    return r;
}
