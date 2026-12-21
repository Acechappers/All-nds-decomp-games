/* compiler: 2.0/sp1p5  */
/* func_0200d9a8 from crafting-mama/src/auto/func_0200d9a8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef short s16;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200b970();
extern s16 data_020f4a1c;
extern s16 data_02105700;
void func_02001724(void) {
    s32 temp_ip;

    temp_ip             = *(s32 *) 0x04000000;
    data_020f4a1c       = 0;
    data_02105700       = (s16) ((u32) (temp_ip & 0x30000) >> 0x10);
    *(s32 *) 0x04000000 = temp_ip & ~0x30000;
    func_0200b970();
}
