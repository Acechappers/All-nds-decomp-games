/* compiler: 1.2/sp2p3 -flag no-opt_foldconstants */
/* func_020a0cec from pokemon-dash/src/donor/func_020a0cec.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
extern u32 data_020dcce0;
extern u32 data_020dccdc;
extern u32 data_020dcce4[2];
extern u32 data_020dccec[2];
extern u8 data_020dccf4[];
extern u8 data_020d50f0[];
extern void func_020af0f8(void);
extern void func_020af108(void);
extern void func_020af100(void);
extern void func_020af198(void);
extern void func_020af1a0(void);
extern u32 func_020a8ad8(void);
extern void func_020b1aac(void);
extern void func_020ae3ac(void *);
extern void func_020ae29c(void *, void *, s32);
extern void func_020adf34(void *, void *, s32);
extern s32 func_020ae224(void *, s32, s32, s32, s32, s32, void *, void *);
void func_020aef58(u32 dma) {
    u32 *r5;
    u32 *r4;

    data_020dcce0    = dma;
    data_020dccdc    = func_020a8ad8();
    data_020dcce4[0] = 0;
    data_020dcce4[1] = 0;
    data_020dccec[0] = 0;
    data_020dccec[1] = 0;
    func_020b1aac();
    func_020ae3ac(data_020dccf4);
    func_020ae29c(data_020dccf4, data_020d50f0, 3);
    if (*(u16 *) 0x027FFC40 == 2) {
        data_020dcce4[0] = -1;
        data_020dcce4[1] = 0;
        data_020dccec[0] = -1;
        data_020dccec[1] = 0;
        func_020adf34(data_020dccf4, func_020af0f8, -1);
        func_020ae224(data_020dccf4, 0, 0, 0, 0, 0, func_020af100, func_020af198);
        return;
    }
    r5 = (u32 *) 0x027FFE40;
    r4 = (u32 *) 0x027FFE48;
    func_020adf34(data_020dccf4, func_020af108, 0x602);
    if (r5[0] == 0xFFFFFFFF) {
        return;
    }
    if (r5[0] == 0) {
        return;
    }
    if (r4[0] == 0xFFFFFFFF) {
        return;
    }
    if (r4[0] == 0) {
        return;
    }
    func_020ae224(data_020dccf4, 0, r4[0], r4[1], r5[0], r5[1], func_020af1a0, func_020af198);
}
