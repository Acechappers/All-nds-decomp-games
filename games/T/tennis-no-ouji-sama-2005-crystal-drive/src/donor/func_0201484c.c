/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0201484c from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_0201484c.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
typedef struct {
    u32 b0 : 1;
    u32 rest : 31;
} F;
extern u8 data_02042a68[];
extern s32 func_0201745c(void);
extern s32 func_020173a0(u32);
extern s32 func_02017380(u32);
extern s32 func_02014d34(u32);
extern void func_02026b88(s32, s32, u32);
extern void func_02026af4(s32, s32, u32);
void func_0201484c(void) {
    u16 i;

    if (((F *) (*(u32 *) (data_02042a68 + 0x14)))->b0 == 0 || func_0201745c() != 5) {
        *(u32 *) ((*(u32 *) (data_02042a68 + 0x14)) + 8) = 0;
        return;
    }
    {
        *(u32 *) ((*(u32 *) (data_02042a68 + 0x14)) + 8) = func_020173a0(*(u32 *) ((*(u32 *) (data_02042a68 + 0x14)) + 0x104));
        if (*(u32 *) ((*(u32 *) (data_02042a68 + 0x14)) + 8) != 0) {
            return;
        }
        for (i = 0; i < 8; i++) {
            s32 a = func_02017380(i);
            s32 b = func_02014d34(i);
            if (a != 0) {
                func_02026b88(a, b, 0x18);
            } else {
                func_02026af4(b, 0, 0x18);
            }
        }
    }
}
