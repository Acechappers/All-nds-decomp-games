/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* DWCi_Acc_IsValidLoginId from https://github.com/Project-Holon/aletheia src/game/arm9/dwc_account.c (license: none (MIT =
 * tooling only)), reused by tools/donor_match.py */
extern unsigned long func_02067ed0(void *userdata);
extern int func_02068cbc(void *loginid);
extern unsigned long func_02067ed0(void *frienddata);
extern int func_02068cbc(void *loginid);
unsigned long func_02067ed0(void *userdata);
int func_02068cbc(void *loginid) {
    return func_02067ed0(loginid) == 1;
}
