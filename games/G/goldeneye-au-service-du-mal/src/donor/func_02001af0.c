/* compiler: 2.0/sp1p5  */
/* func_02001af0 from goldeneye-rogue-agent/src/auto/func_02001af0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern char data_020bc860[];
extern char data_020bd8c8[];
extern char data_020df29c[];
extern char data_020df2d8[];
// clang-format off
asm void func_02001af0(void) {
    ldr r0, =data_020bd8c8
    ldr r2, =data_020df29c
    ldr r1, [r0, #0x0]
    ldr r0, =data_020bc860
    mov r1, r1, lsr #0x11
    ldrb r0, [r0, #0x4]
    ldr r3, [r2, #0x0]
    and r1, r1, #0xf
    orr r1, r3, r1
    str r1, [r2, #0x0]
    cmp r0, #0x8
    addls pc, pc, r0, lsl #0x2
    b L_02001c08
L_02001b24:
    b L_02001c08
    b L_02001b48
    b L_02001b64
    b L_02001b74
    b L_02001b80
    b L_02001ba0
    b L_02001bc0
    b L_02001be0
    b L_02001c00
L_02001b48:
    ldr r0, =data_020df2d8
    orr r3, r1, #0x400
    add r1, r0, #0x1
    mov r0, #0x0
    str r3, [r2, #0x0]
    swpb r0, r0, [r1]
    b L_02001c08
L_02001b64:
    ldr r0, =data_020df2d8
    mov r1, #0x2
    strh r1, [r0, #0x2]
    b L_02001c08
L_02001b74:
    orr r0, r1, #0x20000000
    str r0, [r2, #0x0]
    b L_02001c08
L_02001b80:
    orr r3, r1, #0x800
    ldr r0, =0x20010001
    bic r1, r3, #0xf
    str r3, [r2, #0x0]
    str r1, [r2, #0x0]
    orr r0, r1, r0
    str r0, [r2, #0x0]
    b L_02001c08
L_02001ba0:
    orr r3, r1, #0x2000
    ldr r0, =0x10004
    bic r1, r3, #0xf
    str r3, [r2, #0x0]
    str r1, [r2, #0x0]
    orr r0, r1, r0
    str r0, [r2, #0x0]
    b L_02001c08
L_02001bc0:
    orr r3, r1, #0x1000
    ldr r0, =0x10002
    bic r1, r3, #0xf
    str r3, [r2, #0x0]
    str r1, [r2, #0x0]
    orr r0, r1, r0
    str r0, [r2, #0x0]
    b L_02001c08
L_02001be0:
    orr r3, r1, #0x4000
    ldr r0, =0x10008
    bic r1, r3, #0xf
    str r3, [r2, #0x0]
    str r1, [r2, #0x0]
    orr r0, r1, r0
    str r0, [r2, #0x0]
    b L_02001c08
L_02001c00:
    orr r0, r1, #0xf
    str r0, [r2, #0x0]
L_02001c08:
    ldr r0, =data_020bc860
    ldr r1, =data_020df29c
    ldrb r2, [r0, #0x5]
    ldr r0, =0x3938700
    ldr r3, [r1, #0x0]
    mul ip, r2, r0
    ldr r2, =data_020df2d8
    mov r0, #0x1
    orr r3, r3, #0x20
    swpb r0, r0, [r2]
    str ip, [r2, #0x4]
    str r3, [r1, #0x0]
    bx lr
}
// clang-format on
