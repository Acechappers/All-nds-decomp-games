/* compiler: 2.0/sp1p5  */
/* func_0200d9a8 from crafting-mama/src/auto/func_0200d9a8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef short s16;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0208d270();
extern s16 data_020c9930;
extern s16 data_0217fd64;
void func_02085b70(void) {
    s32 temp_ip;

    temp_ip             = *(s32 *) 0x04000000;
    data_020c9930       = 0;
    data_0217fd64       = (s16) ((u32) (temp_ip & 0x30000) >> 0x10);
    *(s32 *) 0x04000000 = temp_ip & ~0x30000;
    func_0208d270();
}
