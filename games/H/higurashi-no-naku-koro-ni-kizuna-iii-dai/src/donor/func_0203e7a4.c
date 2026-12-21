/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0208325c from https://github.com/watamelonman/smtsj-decomp libs/CRI/cri_0208325c.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned char u8;
typedef struct Unk0208325cState {
    u32 unk_000;
    u32 unk_004;
    u32 unk_008;
    u32 unk_00c;
    u32 unk_010;
    u32 unk_014;
    u32 unk_018;
    u32 unk_01c;
    u32 unk_020;
    u8 padding_024[0x240];
    void *unk_264;
    u32 unk_268;
    u32 unk_26c;
    u32 unk_270;
} Unk0208325cState;
extern Unk0208325cState data_0210b6e4;
typedef struct Unk0208325cCallbacks {
    void (*unk_000)(void *context);
    void *unk_004;
    void (*unk_008)(void *context);
    void *unk_00c;
    u32 unk_010;
} Unk0208325cCallbacks;
extern Unk0208325cCallbacks data_0210b6a4;
extern u8 data_0210b888[];
extern void func_02005dd4(void);
extern void func_02004568(void *thread);
extern void func_0203ee54(void);
void func_0203e7a4(void) {
    u32 mode = data_0210b6e4.unk_020;
    if (mode <= 1) {
        func_02005dd4();
    } else if (mode == 2) {
        func_0203ee54();
        data_0210b6a4.unk_010 = 0;
        func_02004568(data_0210b888);
        func_02005dd4();
    }
}
void func_0203ee54(void);
