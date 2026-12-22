/* compiler: 1.2/sp2p3 -flag no-opt_foldconstants */
/* func_020aef58 from dragon-ball-z-supersonic-warriors-2/src/donor/func_020aef58.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
extern u32 data_020372c0;
extern u32 data_020372bc;
extern u32 data_020372c4[2];
extern u32 data_020372cc[2];
extern u8 data_020372d4[];
extern u8 data_020342e0[];
extern void func_0200ba5c(void);
extern void func_0200ba6c(void);
extern void func_0200ba64(void);
extern void func_0200bafc(void);
extern void func_0200bb04(void);
extern u32 func_02005028(void);
extern void func_0200ec68(void);
extern void func_0200ad88(void *);
extern void func_0200ac78(void *, void *, s32);
extern void func_0200aab4(void *, void *, s32);
extern s32 func_0200ac00(void *, s32, s32, s32, s32, s32, void *, void *);
void func_0200b8bc(u32 dma) {
    u32 *r5;
    u32 *r4;

    data_020372c0    = dma;
    data_020372bc    = func_02005028();
    data_020372c4[0] = 0;
    data_020372c4[1] = 0;
    data_020372cc[0] = 0;
    data_020372cc[1] = 0;
    func_0200ec68();
    func_0200ad88(data_020372d4);
    func_0200ac78(data_020372d4, data_020342e0, 3);
    if (*(u16 *) 0x027FFC40 == 2) {
        data_020372c4[0] = -1;
        data_020372c4[1] = 0;
        data_020372cc[0] = -1;
        data_020372cc[1] = 0;
        func_0200aab4(data_020372d4, func_0200ba5c, -1);
        func_0200ac00(data_020372d4, 0, 0, 0, 0, 0, func_0200ba64, func_0200bafc);
        return;
    }
    r5 = (u32 *) 0x027FFE40;
    r4 = (u32 *) 0x027FFE48;
    func_0200aab4(data_020372d4, func_0200ba6c, 0x602);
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
    func_0200ac00(data_020372d4, 0, r4[0], r4[1], r5[0], r5[1], func_0200bb04, func_0200bafc);
}
