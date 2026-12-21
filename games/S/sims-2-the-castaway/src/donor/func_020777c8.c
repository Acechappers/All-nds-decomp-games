/* compiler: 1.2/sp2p3 -flag no-opt_foldconstants */
/* func_020aef58 from dragon-ball-z-supersonic-warriors-2/src/donor/func_020aef58.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
extern u32 data_020c5608;
extern u32 data_020c5604;
extern u32 data_020c560c[2];
extern u32 data_020c5614[2];
extern u8 data_020c561c[];
extern u8 data_020bcafc[];
extern void func_02077968(void);
extern void func_02077978(void);
extern void func_02077970(void);
extern void func_02077a08(void);
extern void func_02077a10(void);
extern u32 func_0207a1c8(void);
extern void func_020749d0(void);
extern void func_02076d44(void *);
extern void func_02076c34(void *, void *, s32);
extern void func_02076b9c(void *, void *, s32);
extern s32 func_02076bbc(void *, s32, s32, s32, s32, s32, void *, void *);
void func_020777c8(u32 dma) {
    u32 *r5;
    u32 *r4;

    data_020c5608    = dma;
    data_020c5604    = func_0207a1c8();
    data_020c560c[0] = 0;
    data_020c560c[1] = 0;
    data_020c5614[0] = 0;
    data_020c5614[1] = 0;
    func_020749d0();
    func_02076d44(data_020c561c);
    func_02076c34(data_020c561c, data_020bcafc, 3);
    if (*(u16 *) 0x027FFC40 == 2) {
        data_020c560c[0] = -1;
        data_020c560c[1] = 0;
        data_020c5614[0] = -1;
        data_020c5614[1] = 0;
        func_02076b9c(data_020c561c, func_02077968, -1);
        func_02076bbc(data_020c561c, 0, 0, 0, 0, 0, func_02077970, func_02077a08);
        return;
    }
    r5 = (u32 *) 0x027FFE40;
    r4 = (u32 *) 0x027FFE48;
    func_02076b9c(data_020c561c, func_02077978, 0x602);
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
    func_02076bbc(data_020c561c, 0, r4[0], r4[1], r5[0], r5[1], func_02077a10, func_02077a08);
}
