/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* OS_SetSwitchThreadCallback from blue-dragon-awakened-shadow/src/auto/OS_SetSwitchThreadCallback.c (same code in another game
 * of this workspace), reused by tools/donor_match.py */
extern int func_0205750c();
extern void func_02057520(int mask);
extern int data_020e8038[];
int func_02055ae8(int arg0) {
    int mask;
    int old;
    mask               = func_0205750c();
    old                = data_020e8038[0xc];
    data_020e8038[0xc] = arg0;
    func_02057520(mask);
    return old;
}
