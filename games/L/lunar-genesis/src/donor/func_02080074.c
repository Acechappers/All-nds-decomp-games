/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205abcc from children-of-mana/src/auto/func_0205abcc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef struct Unk_0210d21c Unk_0210d21c;
struct Unk_0210d21c {
    u32 unk_0;
    u16 unk_4;
    u16 unk_6;
};
extern u32 data_0213c644;
extern void func_0207fdfc(void);
extern void func_0207ff6c(int tag, void *block, int arg);
extern void func_0208000c(int tag, void *block, int arg);
extern void func_0207f744(u32 value, void *dest, u32 size);
void func_02080074(void) {
    Unk_0210d21c *block;
    vu32 zero;

    if (data_0213c644 != 0) {
        return;
    }
    data_0213c644                        = 1;
    ((Unk_0210d21c *) 0x027ffff0)->unk_0 = 0;
    func_0208000c(0x7e, ((Unk_0210d21c *) 0x027ffff0), 0);
    block = ((Unk_0210d21c *) 0x027ffff0);
    while (block->unk_6 != 0) {
        func_0207fdfc();
    }
    *(vu32 *) 0x027fffb0 = -1;
    *(vu32 *) 0x027fffb4 = -0x10000;
    zero                 = 0;
    func_0207f744(zero, (void *) 0x027fffc0, 0x28);
    (*(vu16 *) 0x04000204) |= 0x800;
    (*(vu16 *) 0x04000204) |= 0x80;
    func_0207ff6c(0x7e, ((Unk_0210d21c *) 0x027ffff0), 0);
    func_0208000c(0x7f, ((Unk_0210d21c *) 0x027ffff0), 0);
}
