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
extern s32 func_02043d18(void *);
extern void func_02043e44(void *);
extern void func_02043dd4(void *);
extern void func_0204f8c8(s32);
extern void func_02057334(void);
extern u8 data_020e4564[];
extern u8 data_020e7fd0[];
extern void (*data_020e7fe0[])(void);
extern s32 data_020e80e0;
extern s32 data_020e8104;
extern u8 data_020e8128[];
void func_0204f3cc(void) {
    s32 t;
    if (func_02043d18(data_020e8128) == 0) {
        data_020e80e0 = *(s32 *) (*(u8 **) (data_020e4564 + 4) + 0x6C);
        data_020e8104 = 1;
    } else if (data_020e80e0 == *(s32 *) (*(u8 **) (data_020e4564 + 4) + 0x6C)) {
        data_020e8104 += 1;
    } else {
        func_02043e44(data_020e8128);
        data_020e80e0 = *(s32 *) (*(u8 **) (data_020e4564 + 4) + 0x6C);
        data_020e8104 = 1;
    }
    if (*(volatile s32 *) (data_020e7fd0 + 8) > 0) {
        do {
            t                                     = *(volatile s32 *) (data_020e7fd0 + 8) - 1;
            *(volatile s32 *) (data_020e7fd0 + 8) = t;
            data_020e7fe0[t]();
        } while (*(volatile s32 *) (data_020e7fd0 + 8) > 0);
    }
    t             = data_020e8104 - 1;
    data_020e8104 = t;
    if (t == 0) {
        func_02043dd4(data_020e8128);
    }
    if (*(void (**)(void)) data_020e7fd0 != 0) {
        (*(void (**)(void)) data_020e7fd0)();
        *(void (**)(void)) data_020e7fd0 = 0;
    }
    func_0204f8c8(0);
    func_02057334();
}
