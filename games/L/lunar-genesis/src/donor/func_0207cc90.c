/* compiler: 1.2/sp2p3 -flag no-opt_foldconstants */
/* func_020aef58 from dragon-ball-z-supersonic-warriors-2/src/donor/func_020aef58.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
extern u32 data_0213c540;
extern u32 data_0213c53c;
extern u32 data_0213c544[2];
extern u32 data_0213c54c[2];
extern u8 data_0213c554[];
extern u8 data_020abed4[];
extern void func_0207ce30(void);
extern void func_0207ce40(void);
extern void func_0207ce38(void);
extern void func_0207ced0(void);
extern void func_0207ced8(void);
extern u32 func_0207fd74(void);
extern void func_0207a9ec(void);
extern void func_0207c13c(void *);
extern void func_0207c07c(void *, void *, s32);
extern void func_0207bfe4(void *, void *, s32);
extern s32 func_0207c004(void *, s32, s32, s32, s32, s32, void *, void *);
void func_0207cc90(u32 dma) {
    u32 *r5;
    u32 *r4;

    data_0213c540    = dma;
    data_0213c53c    = func_0207fd74();
    data_0213c544[0] = 0;
    data_0213c544[1] = 0;
    data_0213c54c[0] = 0;
    data_0213c54c[1] = 0;
    func_0207a9ec();
    func_0207c13c(data_0213c554);
    func_0207c07c(data_0213c554, data_020abed4, 3);
    if (*(u16 *) 0x027FFC40 == 2) {
        data_0213c544[0] = -1;
        data_0213c544[1] = 0;
        data_0213c54c[0] = -1;
        data_0213c54c[1] = 0;
        func_0207bfe4(data_0213c554, func_0207ce30, -1);
        func_0207c004(data_0213c554, 0, 0, 0, 0, 0, func_0207ce38, func_0207ced0);
        return;
    }
    r5 = (u32 *) 0x027FFE40;
    r4 = (u32 *) 0x027FFE48;
    func_0207bfe4(data_0213c554, func_0207ce40, 0x602);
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
    func_0207c004(data_0213c554, 0, r4[0], r4[1], r5[0], r5[1], func_0207ced8, func_0207ced0);
}
