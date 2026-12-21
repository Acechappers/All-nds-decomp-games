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
extern s8 data_020e2f00;
extern u32 data_020e2f08;
extern u32 data_020e2f04;
extern CallbackNode data_020e2f18;
extern CallbackNode data_020e2f0c;
extern void func_0203c3dc(void);
extern void func_0203c3d0(void);
extern void func_02045b50(void);
extern void func_020496c0(CallbackNode *node);
extern void func_020496a8(CallbackNode *node);
extern void *func_0203c4f4(void);
extern void func_0203d81c(void);
extern void func_0203ccb4(void);
void func_0203c44c(void) {
    if (data_020e2f08 != 0) {
        return;
    }
    data_020e2f08 = 1;
    func_02045b50();
    data_020e2f0c.func = func_0203c3dc;
    data_020e2f0c.arg  = ((void *) 0);
    data_020e2f18.func = func_0203c3d0;
    data_020e2f18.arg  = ((void *) 0);
    func_020496c0(&data_020e2f0c);
    func_020496a8(&data_020e2f18);
    func_0203c4f4();
    func_0203d81c();
    func_0203ccb4();
    data_020e2f00 = -1;
    data_020e2f04 = 1;
}
