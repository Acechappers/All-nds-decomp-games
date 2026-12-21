/* compiler: 2.0/sp1p5  */
/* NNS_G3dRenderObjAddAnmObj from blue-dragon-awakened-shadow/src/auto/NNS_G3dRenderObjAddAnmObj.c (same code in another game
 * of this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0201724c(s32, void *);
extern M2C_UNK func_02017304(s32);
void func_0201736c(s32 arg0, void *arg1) {
    u8 *temp_r0;
    u8 temp_r0_2;

    if ((arg1 != ((void *) 0)) && (temp_r0 = (*(u8 **) ((s8 *) (arg1) + (8))), (temp_r0 != ((void *) 0)))) {
        temp_r0_2 = *temp_r0;
        switch (temp_r0_2) {
            case 0x4D:
                func_02017304(arg0 + 0x3C);
                func_0201724c(arg0 + 8, arg1);
                return;
            case 0x4A:
                func_02017304(arg0 + 0x44);
                func_0201724c(arg0 + 0x10, arg1);
                return;
            case 0x56:
                func_02017304(arg0 + 0x4C);
                func_0201724c(arg0 + 0x18, arg1);
                return;
        }
    }
}
