/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0209e9f4 from pokemon-dash/src/donor/func_0209e9f4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u8 data_020bf900[];
extern u8 data_020bf904[];
extern u8 data_020bf908[];
extern u8 data_020bf90c[];
extern u8 data_020bf910[];
extern u8 data_020bf914[];
extern u8 data_020bf918[];
extern u8 data_020bf91c[];
extern u8 data_020bf920[];
extern u8 data_020bf960[];
extern u8 data_020bfbe0[];
extern u8 data_020c0be0[];
extern u8 data_020c13c8[];
extern u8 data_020c1440[];
extern u32 func_0200c8f8();
extern u32 func_0200cb04(u32);
extern u32 func_0200cc38();
extern u32 func_0200cc6c();
extern u32 func_0200cfb4();
// clang-format off
asm void func_0200cdec(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    bl func_0200c8f8
    ldr r3, =data_020bfbe0
    ldr r0, =data_020bf900
    mov r4, #0
    str r3, [r0]
    mov r1, r3
    mov r0, #0x18
L2788c:
    add r4, r4, #1
    mla r2, r4, r0, r1
    cmp r4, #0xff
    str r2, [r3], #0x18
    blt L2788c
    ldr r7, =data_020c0be0
    mov r10, #0
    ldr r5, =data_020bf908
    ldr r4, =data_020bf90c
    ldr lr, =data_020bf91c
    ldr r12, =data_020bf914
    ldr r3, =data_020bf918
    ldr r1, =data_020bf904
    ldr sb, =data_020c13c8
    ldr r6, =data_020bf910
    ldr r2, =data_020bf920
    mov r8, #1
    ldr r0, =data_020bf960
    ldr r11, =data_020c1440
    str sb, [r6]
    str r10, [r7, #0x7e8]
    str r10, [r5]
    str r10, [r4]
    str r10, [lr]
    str r10, [r12]
    str r10, [r3]
    str r8, [r2]
    str r10, [r1]
    str r0, [r11]
    bl func_0200cfb4
    mov r0, r8
    bl func_0200cc6c
    cmp r0, #0
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0x1a
    mov r1, r11
    str r2, [r0, #4]
    ldr r1, [r1]
    str r1, [r0, #8]
    bl func_0200cc38
    mov r0, r8
    bl func_0200cb04
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}
// clang-format on
