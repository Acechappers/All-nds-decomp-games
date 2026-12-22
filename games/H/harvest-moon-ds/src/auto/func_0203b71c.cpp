#include "m2c.h"
class VT {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
extern "C" {
struct G {
    s8 pad[0x8E5C];
    u8 mode;
};
extern G *data_021c8c5c;
extern void *data_02192db8;
s32 func_02030040(s8 *, u32);
void func_02030780(s8 *, s32, s32, void *, ...);
s32 func_020a339c(void);
s32 func_020a33b8(void);
extern s8 data_02185ad0[];
extern s8 data_02185adc[];
extern s8 data_02185aec[];
extern s8 data_02185afc[];
extern s8 data_02185b0c[];
extern s8 data_02185b18[];
extern s8 data_02185b20[];
void func_0203b71c(s8 *arg0, s32 arg1, s32 arg2) {
    u8 m = data_021c8c5c->mode;
    if (m == 1) {
        void *x;
        void *y;
        u32 t;
        u32 q;
        x = &data_02192db8;
        y = &data_02192db8;
        t = ((VT *) &y)->v2() / 4320000;
        q = (((VT *) &x)->v2() / 1080000) & 3;
        func_02030780(arg0, arg1, arg2, data_02185ad0, func_02030040(arg0, q), t + 1);
    } else if (m == 2) {
        void *x;
        void *y;
        u32 t;
        u32 q;
        x = &data_02192db8;
        y = &data_02192db8;
        t = ((VT *) &y)->v2() / 4320000;
        q = (((VT *) &x)->v2() / 1080000) & 3;
        func_02030780(arg0, arg1, arg2, data_02185adc, func_02030040(arg0, q), t + 1);
    } else if (m == 3) {
        void *x;
        void *y;
        u32 t;
        u32 q;
        x = &data_02192db8;
        y = &data_02192db8;
        t = ((VT *) &y)->v2() / 4320000;
        q = (((VT *) &x)->v2() / 1080000) & 3;
        func_02030780(arg0, arg1, arg2, data_02185aec, func_02030040(arg0, q), t + 1);
    } else if (m == 4) {
        void *x;
        void *y;
        u32 t;
        u32 q;
        x = &data_02192db8;
        y = &data_02192db8;
        t = ((VT *) &y)->v2() / 4320000;
        q = (((VT *) &x)->v2() / 1080000) & 3;
        func_02030780(arg0, arg1, arg2, data_02185afc, func_02030040(arg0, q), t + 1);
    } else if (m == 5) {
        void *x;
        void *y;
        u32 t;
        u32 q;
        x = &data_02192db8;
        y = &data_02192db8;
        t = ((VT *) &y)->v2() / 4320000;
        q = (((VT *) &x)->v2() / 1080000) & 3;
        func_02030780(arg0, arg1, arg2, data_02185b0c, func_02030040(arg0, q), t + 1);
    }
    m = data_021c8c5c->mode;
    if (m == 1) {
        func_02030780(arg0, arg1, arg2 + 2, data_02185b18, func_020a339c());
    } else if (m == 2) {
        func_02030780(arg0, arg1, arg2 + 2, data_02185b18, func_020a339c());
    } else if (m == 3) {
        func_02030780(arg0, arg1, arg2 + 2, data_02185b18, func_020a339c());
    } else if (m == 4) {
        func_02030780(arg0, arg1, arg2 + 2, data_02185b18, func_020a339c());
    } else if (m == 5) {
        func_02030780(arg0, arg1, arg2 + 2, data_02185b18, func_020a339c());
    }
    m = data_021c8c5c->mode;
    if (m == 1) {
        func_02030780(arg0, arg1, arg2 + 4, data_02185b20, func_020a33b8());
    } else if (m == 2) {
        func_02030780(arg0, arg1, arg2 + 4, data_02185b20, func_020a33b8());
    } else if (m == 3) {
        func_02030780(arg0, arg1, arg2 + 4, data_02185b20, func_020a33b8());
    } else if (m == 4) {
        func_02030780(arg0, arg1, arg2 + 4, data_02185b20, func_020a33b8());
    } else if (m == 5) {
        func_02030780(arg0, arg1, arg2 + 4, data_02185b20, func_020a33b8());
    }
}
}
