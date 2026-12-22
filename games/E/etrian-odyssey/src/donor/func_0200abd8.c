/* compiler: 1.2/sp2p3 -flag no-opt_foldconstants */
/* func_020aef58 from dragon-ball-z-supersonic-warriors-2/src/donor/func_020aef58.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
extern u32 data_020e7320;
extern u32 data_020e731c;
extern u32 data_020e7324[2];
extern u32 data_020e732c[2];
extern u8 data_020e7334[];
extern u8 data_020c3920[];
extern void func_0200ad78(void);
extern void func_0200ad88(void);
extern void func_0200ad80(void);
extern void func_0200ae18(void);
extern void func_0200ae20(void);
extern u32 func_020048c8(void);
extern void func_0200d958(void);
extern void func_0200a0b4(void *);
extern void func_02009fa4(void *, void *, s32);
extern void func_02009de0(void *, void *, s32);
extern s32 func_02009f2c(void *, s32, s32, s32, s32, s32, void *, void *);
void func_0200abd8(u32 dma) {
    u32 *r5;
    u32 *r4;

    data_020e7320    = dma;
    data_020e731c    = func_020048c8();
    data_020e7324[0] = 0;
    data_020e7324[1] = 0;
    data_020e732c[0] = 0;
    data_020e732c[1] = 0;
    func_0200d958();
    func_0200a0b4(data_020e7334);
    func_02009fa4(data_020e7334, data_020c3920, 3);
    if (*(u16 *) 0x027FFC40 == 2) {
        data_020e7324[0] = -1;
        data_020e7324[1] = 0;
        data_020e732c[0] = -1;
        data_020e732c[1] = 0;
        func_02009de0(data_020e7334, func_0200ad78, -1);
        func_02009f2c(data_020e7334, 0, 0, 0, 0, 0, func_0200ad80, func_0200ae18);
        return;
    }
    r5 = (u32 *) 0x027FFE40;
    r4 = (u32 *) 0x027FFE48;
    func_02009de0(data_020e7334, func_0200ad88, 0x602);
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
    func_02009f2c(data_020e7334, 0, r4[0], r4[1], r5[0], r5[1], func_0200ae20, func_0200ae18);
}
