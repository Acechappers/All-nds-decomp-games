/* compiler: 2.0/sp1p5  */
/* func_0206e034 from goldeneye-rogue-agent/src/auto/func_0206e034.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_0200b854();
extern void func_0206f5a8();
extern char data_020dbc5c[];
extern char data_020dbc7c[];
extern char data_020dbcbc[];
extern char data_020dbcc8[];
extern char data_020dbcf8[];
extern char data_020dbcfc[];
// clang-format off
asm void func_0206e060(void) {
    stmfd sp!, {r4, lr}
    ldr r1, =0x27ffc40
    ldrh r0, [r1, #0x0]
    cmp r0, #0x2
    bne L_0206e0f8
    cmp r0, #0x2
    addeq r0, r1, #0x2
    movne r0, #0x0
    ldrh r2, [r0, #0x0]
    ldr r1, =data_020dbcbc
    ldr ip, =data_020dbcc8
    strh r2, [r1, #0x0]
    ldrh r2, [r0, #0x2]
    add lr, r0, #0xc
    mov r3, #0x10
    strh r2, [r1, #0x2]
    ldrh r4, [r0, #0x4]
    ldrh r2, [r0, #0x6]
    strh r4, [r1, #0x4]
    strh r2, [r1, #0x6]
    ldrh r2, [r0, #0x8]
    strh r2, [r1, #0x8]
    ldrh r2, [r0, #0xa]
    strh r2, [r1, #0xa]
L_0206e094:
    ldrb r1, [lr], #0x1
    ldrb r2, [lr], #0x1
    subs r3, r3, #0x1
    swpb r1, r1, [ip]
    add ip, ip, #0x1
    swpb r1, r2, [ip]
    add ip, ip, #0x1
    bne L_0206e094
    ldrh r2, [r0, #0x2c]
    ldr r1, =data_020dbcbc
    strh r2, [r1, #0x2c]
    ldrh r3, [r0, #0x2e]
    ldrh r2, [r0, #0x30]
    strh r3, [r1, #0x2e]
    strh r2, [r1, #0x30]
    ldrh r2, [r0, #0x32]
    strh r2, [r1, #0x32]
    ldrh r2, [r0, #0x34]
    strh r2, [r1, #0x34]
    ldrh r2, [r0, #0x36]
    strh r2, [r1, #0x36]
    ldrh r2, [r0, #0x38]
    strh r2, [r1, #0x38]
    ldrh r0, [r0, #0x3a]
    strh r0, [r1, #0x3a]
L_0206e0f8:
    ldr r0, =data_020dbcf8
    bl func_0200b854
    ldr r0, =data_020dbcf8
    ldr r1, =data_020dbcfc
    ldrh r0, [r0, #0x18]
    add r2, r0, #0x1
    cmp r2, #0xb
    ldr r0, =data_020dbc7c
    movgt r2, #0xb
    bl func_0206f5a8
    ldr r0, =data_020dbc5c
    mov r1, #0x0
    strh r1, [r0, #0x0]
    mov r0, #0x1
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
