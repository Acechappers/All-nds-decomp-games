/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0208c454 from super-princess-peach/src/donor/func_0208c454.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct {
    u32 dunno[3];
    u32 src;
    u32 dst;
    u32 len;
} CARDiCmd;
typedef struct {
    CARDiCmd *cmd;
    u8 pad1[0x14];
    u32 src;
    u32 dst;
    u32 len;
    u8 pad2[0xe0 - 0x24];
    u8 backup_cache_page_buf[0x100];
} CARDiCommon;
extern void func_0207f888(register const void *srcp, register void *dstp, register u32 size);
extern void func_02080fc4(u32 a0, u32 a1);
extern void func_02081004(void);
extern u32 func_0207b0b4(u32 p, u32 req, u32 retry);
extern void func_0207a97c(u8 *p);
void func_0207a7e0(CARDiCommon *p) {
    do {
        const u32 size = sizeof(p->backup_cache_page_buf);
        const u32 len  = (size < p->len) ? size : p->len;

        func_0207f888((const void *) p->src, p->backup_cache_page_buf, len);
        func_02080fc4((u32) p->backup_cache_page_buf, len);
        func_02081004();

        p->cmd->src = (u32) p->backup_cache_page_buf;
        p->cmd->dst = (u32) p->dst;
        p->cmd->len = len;

        if (!func_0207b0b4((u32) p, 8, 10)) {
            break;
        }

        if (!func_0207b0b4((u32) p, 9, 1)) {
            break;
        }

        p->src += len;
        p->dst += len;
        p->len -= len;
    } while (p->len > 0);

    func_0207a97c((u8 *) p);
}
