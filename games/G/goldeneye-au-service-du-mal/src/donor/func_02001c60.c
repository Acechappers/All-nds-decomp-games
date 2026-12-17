/* compiler: 2.0/sp1p5  */
/* func_02001c60 from goldeneye-rogue-agent/src/auto/func_02001c60.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02001000();
extern void func_02001af0();
extern void func_02024fcc();
extern void func_02024ff0();
extern void func_0202ec88();
extern void func_02084600();
extern void func_0208469c();
extern void func_02084f3c();
extern void func_02085090();
extern void func_020af234();
extern char data_020b5f04[];
extern char data_020bc860[];
extern char data_020bd9cc[];
extern char data_020bda9c[];
extern char data_020be1ea[];
extern char data_020c3034[];
extern char data_020df298[];
extern char data_020df29c[];
extern char data_020df2b8[];
extern char data_020df2d8[];
// clang-format off
asm void func_02001c60(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x14
    ldr r4, =data_020bda9c
    add r5, r0, #0xe
    mov r0, #0x30
    mla r10, r5, r0, r4
    mov r0, #0xb
    str r0, [sp, #0x8]
    mov r0, #0x1
    ldr r8, =data_020b5f04
    ldr r5, =data_020df29c
    ldr r4, =data_020c3034
    mov r11, r1
    str r2, [sp, #0x0]
    str r3, [sp, #0x4]
    mov r9, #0x0
    mvn r7, #0x0
    str r0, [sp, #0xc]
L_02001ca8:
    bl func_0202ec88
    bl func_02085090
    ldr r0, =data_020bc860
    ldrb r0, [r0, #0x7]
    bl func_020af234
    ldr r0, =data_020bd9cc
    add r0, r0, r11, lsl #0x3
    ldr r2, [r0, #0x4]
    cmp r2, #0x0
    moveq r2, r9
    beq L_02001d3c
    mov r0, r9
    mov r1, r9
    ldrsb r3, [r2, #0x0]
    cmp r3, #0x0
    beq L_02001d24
L_02001ce8:
    mov r3, #0x1f
    mul r3, r0, r3
    mov r0, r3
    ldrsb r3, [r2, r1]
    cmp r3, #0x0
    blt L_02001d0c
    cmp r3, #0x80
    bge L_02001d0c
    ldrb r3, [r8, r3]
L_02001d0c:
    and r3, r3, #0xff
    add r0, r0, r3
    add r1, r1, #0x1
    ldrsb r3, [r2, r1]
    cmp r3, #0x0
    bne L_02001ce8
L_02001d24:
    ldr r1, =0x80000001
    umull r1, r2, r0, r1
    ldr r1, =0xffffffff
    mov r2, r2, lsr #0x1f
    umull r2, r3, r1, r2
    sub r2, r0, r2
L_02001d3c:
    ldr r0, =data_020df298
    str r2, [r0, #0x0]
    ldr r0, [r5, #0x0]
    orr r0, r0, #0x10
    str r0, [r5, #0x0]
    bl func_02001af0
    ldr r0, [r10, #0x0]
    mov r1, r9
    bl func_02084f3c
    ldr r0, =data_020bc860
    ldrb r0, [r0, #0x4]
    cmp r0, #0x4
    bne L_02001d98
    ldr r1, [r4, #0x0]
    mov r0, r7
    str r7, [r1, #0x1d4]
    bl func_02024ff0
    ldr r0, [sp, #0x8]
    ldr r2, [r4, #0x0]
    mov r1, r0
    str r1, [r2, #0x1d8]
    bl func_02024fcc
    b L_02001de0
L_02001d98:
    ldr r0, [r5, #0x0]
    ands r0, r0, #0x10000
    beq L_02001db8
    ldr r1, [r4, #0x0]
    mov r0, r7
    str r7, [r1, #0x1d4]
    bl func_02024ff0
    b L_02001dcc
L_02001db8:
    ldr r0, [sp, #0x0]
    ldr r2, [r4, #0x0]
    mov r1, r0
    str r1, [r2, #0x1d4]
    bl func_02024ff0
L_02001dcc:
    ldr r0, [sp, #0x4]
    ldr r2, [r4, #0x0]
    mov r1, r0
    str r1, [r2, #0x1d8]
    bl func_02024fcc
L_02001de0:
    bl func_0208469c
    mov r6, r0
    bl func_02084600
    ldr r1, [r5, #0x0]
    mov r0, r7
    bic r1, r1, #0x10
    str r1, [r5, #0x0]
    bl func_020af234
    cmp r6, #0x2
    beq L_02001e18
    cmp r6, #0x3
    bne L_02001e20
    ldr r0, =0xc11e1b9
    b L_02001e48
L_02001e18:
    ldr r0, =0xc11e1ae
    b L_02001e48
L_02001e20:
    cmp r6, #0x0
    ldreq r1, [sp, #0xc]
    ldr r0, =data_020df2b8
    movne r1, r9
    str r1, [r0, #0x0]
    ldr r0, =data_020be1ea
    mov r1, r9
    bl func_02001000
    ldr r1, =data_020df2b8
    str r9, [r1, #0x0]
L_02001e48:
    ldr r1, =0xc11e1b9
    str r9, [r5, #0x0]
    cmp r0, r1
    ldr r0, =data_020df2d8
    swpb r1, r9, [r0]
    beq L_02001ca8
    mov r0, #0x1
    add sp, sp, #0x14
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
