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
extern s32 func_0207b190(void *);
extern void func_0207b2bc(void *);
extern void func_0207b24c(void *);
extern void func_020805dc(s32);
extern void func_02085e8c(void);
extern u8 data_020c5730[];
extern u8 data_020c7728[];
extern void (*data_020c7738[])(void);
extern s32 data_020c7838;
extern s32 data_020c785c;
extern u8 data_020c7880[];
void func_02080124(void) {
    s32 t;
    if (func_0207b190(data_020c7880) == 0) {
        data_020c7838 = *(s32 *) (*(u8 **) (data_020c5730 + 4) + 0x6C);
        data_020c785c = 1;
    } else if (data_020c7838 == *(s32 *) (*(u8 **) (data_020c5730 + 4) + 0x6C)) {
        data_020c785c += 1;
    } else {
        func_0207b2bc(data_020c7880);
        data_020c7838 = *(s32 *) (*(u8 **) (data_020c5730 + 4) + 0x6C);
        data_020c785c = 1;
    }
    if (*(volatile s32 *) (data_020c7728 + 8) > 0) {
        do {
            t                                     = *(volatile s32 *) (data_020c7728 + 8) - 1;
            *(volatile s32 *) (data_020c7728 + 8) = t;
            data_020c7738[t]();
        } while (*(volatile s32 *) (data_020c7728 + 8) > 0);
    }
    t             = data_020c785c - 1;
    data_020c785c = t;
    if (t == 0) {
        func_0207b24c(data_020c7880);
    }
    if (*(void (**)(void)) data_020c7728 != 0) {
        (*(void (**)(void)) data_020c7728)();
        *(void (**)(void)) data_020c7728 = 0;
    }
    func_020805dc(0);
    func_02085e8c();
}
