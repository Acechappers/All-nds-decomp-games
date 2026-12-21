/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02073b6c from children-of-mana/src/auto/func_02073b6c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef signed char s8;
typedef struct CallbackNode {
    void (*func)(void);
    void *arg;
    struct CallbackNode *next;
} CallbackNode;
extern s8 data_020d4740;
extern u32 data_020d4748;
extern u32 data_020d4744;
extern CallbackNode data_020d4758;
extern CallbackNode data_020d474c;
extern void func_0209a6ec(void);
extern void func_0209a6e0(void);
extern void func_0207d594(void);
extern void func_0207f404(CallbackNode *node);
extern void func_0207f3ec(CallbackNode *node);
extern void *func_0209a804(void);
extern void func_0209b8fc(void);
extern void func_0209af08(void);
void func_0209a75c(void) {
    if (data_020d4748 != 0) {
        return;
    }
    data_020d4748 = 1;
    func_0207d594();
    data_020d474c.func = func_0209a6ec;
    data_020d474c.arg  = ((void *) 0);
    data_020d4758.func = func_0209a6e0;
    data_020d4758.arg  = ((void *) 0);
    func_0207f404(&data_020d474c);
    func_0207f3ec(&data_020d4758);
    func_0209a804();
    func_0209b8fc();
    func_0209af08();
    data_020d4740 = -1;
    data_020d4744 = 1;
}
