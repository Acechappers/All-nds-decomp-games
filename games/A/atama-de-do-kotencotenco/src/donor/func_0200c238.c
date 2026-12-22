/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* DGT_Hash2CalcHmac from https://github.com/RushRE/SonicRushAdventure-Decomp lib/NitroSDK/src/dgt/dgt_hash2.c (license: none),
 * reused by tools/donor_match.py */
typedef struct DGTHash2Context {
    unsigned long Intermediate_Hash[5];
    unsigned long Length_Low;
    unsigned long Length_High;
    int Message_Block_Index;
    unsigned char Message_Block[64];
    int Computed;
    int Corrupted;
} DGTHash2Context;
extern void func_0200c628(DGTHash2Context *ctx);
extern void func_0200c4cc(DGTHash2Context *ctx, unsigned char *, unsigned long);
extern void func_0200c2d0(DGTHash2Context *ctx, unsigned char digest[20]);
extern void func_0200c238(void *digest, void *bin_ptr, int bin_len, void *key_ptr, int key_len);
extern void *data_020342f0;
extern void func_0200c678(void *digest, void *bin_ptr, int bin_len, void *key_ptr, int key_len);
// clang-format off
asm




 void func_0200c238(void *digest, void *bin_ptr, int bin_len, void *key_ptr, int key_len){




	stmdb sp!, {r4, r5, r6, r7, r8, lr}
	sub sp, sp, #0xa0
	ldr lr, =data_020342f0
	add ip, sp, #0x1c
	mov r8, r0
	mov r7, r1
	mov r6, r2
	mov r5, r3
	mov r4, ip
	ldmia lr!, {r0, r1, r2, r3}
	stmia ip!, {r0, r1, r2, r3}
	ldmia lr, {r0, r1, r2}
	stmia ip, {r0, r1, r2}
	add lr, sp, #0x38
	add ip, sp, #8
	str lr, [sp, #0x24]
	ldr lr, =func_0200c628
	str ip, [sp, #0x28]
	ldr ip,=func_0200c4cc
	str lr, [sp, #0x2c]
	ldr lr, =func_0200c2d0
	str ip, [sp, #0x30]
	ldr ip, [sp, #0xb8]
	str lr, [sp, #0x34]
	str ip, [sp]
	mov r3, r5
	mov r0, r8
	mov r1, r7
	mov r2, r6
	str r4, [sp, #4]
	bl func_0200c678
	add sp, sp, #0xa0
	ldmia sp!, {r4, r5, r6, r7, r8, lr}
	bx lr


}
// clang-format on
void func_0200c2d0(DGTHash2Context *ctx, unsigned char digest[20]);
void func_0200c4cc(DGTHash2Context *ctx, unsigned char *, unsigned long);
void func_0200c628(DGTHash2Context *ctx);
void func_0200c678(void *digest, void *bin_ptr, int bin_len, void *key_ptr, int key_len);
