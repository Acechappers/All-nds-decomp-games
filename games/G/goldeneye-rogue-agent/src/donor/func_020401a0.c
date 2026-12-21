/* compiler: 1.2/b56  */
/* func_02095620 from pokemon-dash/src/auto/func_02095620.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
extern void func_02040674(void *, s32);
extern void func_020405e0(s32, void *);
extern s32 func_02040234(void *);
extern s32 data_020c6f4c;
extern u8 data_020c6f50;
void func_020401a0(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4) {
    u32 *p;
    *(s32 *) arg0          = arg1;
    *(s32 *) (arg0 + 0x18) = arg2;
    *(s32 *) (arg0 + 0x1C) = arg3;
    *(s32 *) (arg0 + 0x20) = 0;
    p                      = (u32 *) (arg0 + 0x20);
    *p                     = *p & ~0xFF;
    *p                     = *p | (u8) arg4;
    func_02040674(arg0 + 0xC, 4);
    if (data_020c6f4c == 0) {
        func_02040674(&data_020c6f50, 4);
        data_020c6f4c = 1;
    }
    func_020405e0(func_02040234(arg0), arg0);
}
