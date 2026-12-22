/* compiler: 2.0/sp1p5  */
/* __exit from blue-dragon-awakened-shadow/src/auto/__exit.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef s32 M2C_UNK;
extern s32 func_02006a4c(void *);
extern void func_02006b78(void *);
extern void func_02006b08(void *);
extern void func_02010790(s32);
extern void func_0201b0a4(void);
extern u8 data_0203535c[];
extern u8 data_020382b0[];
extern void (*data_020382c0[])(void);
extern s32 data_020383c0;
extern s32 data_020383e4;
extern u8 data_02038408[];
void func_02010274(void) {
    s32 t;
    if (func_02006a4c(data_02038408) == 0) {
        data_020383c0 = *(s32 *) (*(u8 **) (data_0203535c + 4) + 0x6C);
        data_020383e4 = 1;
    } else if (data_020383c0 == *(s32 *) (*(u8 **) (data_0203535c + 4) + 0x6C)) {
        data_020383e4 += 1;
    } else {
        func_02006b78(data_02038408);
        data_020383c0 = *(s32 *) (*(u8 **) (data_0203535c + 4) + 0x6C);
        data_020383e4 = 1;
    }
    if (*(volatile s32 *) (data_020382b0 + 8) > 0) {
        do {
            t                                     = *(volatile s32 *) (data_020382b0 + 8) - 1;
            *(volatile s32 *) (data_020382b0 + 8) = t;
            data_020382c0[t]();
        } while (*(volatile s32 *) (data_020382b0 + 8) > 0);
    }
    t             = data_020383e4 - 1;
    data_020383e4 = t;
    if (t == 0) {
        func_02006b08(data_02038408);
    }
    if (*(void (**)(void)) data_020382b0 != 0) {
        (*(void (**)(void)) data_020382b0)();
        *(void (**)(void)) data_020382b0 = 0;
    }
    func_02010790(0);
    func_0201b0a4();
}
