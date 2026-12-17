/* compiler: 2.0/sp1p5  */
/* func_0202be80 from goldeneye-rogue-agent/src/auto/func_0202be80.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02023ed0();
extern void func_0202410c();
extern void func_02024bac();
extern void func_0202b430();
extern void func_0202c23c();
extern void func_0202c244();
extern void func_0202c250();
extern void func_0202c254();
extern void func_0202f0b8();
extern void func_020346ac();
extern void func_02043ba8();
extern void func_0206e324();
extern char data_020ba80c[];
extern char data_020baaec[];
extern char data_020bac04[];
extern char data_020bc840[];
extern char data_020bc95c[];
extern char data_020be5a8[];
extern char data_020c3f68[];
extern char data_020cf634[];
// clang-format off
asm void func_0202be80(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #0x4
    mov r5, r0
    bl func_02023ed0
    ldr r0, =data_020baaec
    mov r2, #0x0
    str r0, [r5, #0x0]
    str r2, [r5, #0xa4]
    mov r1, #0x1000
    str r1, [r5, #0xd8]
    str r1, [r5, #0xdc]
    ldr r0, =0x1002
    str r1, [r5, #0xe0]
    str r0, [r5, #0x10]
    strh r2, [r5, #0xa8]
    strh r2, [r5, #0xae]
    ldrsh r1, [r5, #0xae]
    ldr r0, =data_020ba80c
    strh r1, [r5, #0xac]
    str r0, [r5, #0x0]
    str r2, [r5, #0x274]
    str r2, [r5, #0x278]
    str r2, [r5, #0x27c]
    str r2, [r5, #0x2b0]
    str r2, [r5, #0x2b4]
    str r2, [r5, #0x2b8]
    str r2, [r5, #0x2c0]
    str r2, [r5, #0x2c4]
    str r2, [r5, #0x2c8]
    bl func_0206e324
    cmp r0, #0x0
    mvnne r0, #0x0
    strne r0, [r5, #0x1d4]
    moveq r0, #0xe
    streq r0, [r5, #0x1d4]
    mov r3, #0x10
    mov r0, #0x278
    mov r1, #0x4
    mov r2, #0x0
    str r3, [r5, #0x1d8]
    bl func_0202f0b8
    movs r4, r0
    beq L_0202c034
    bl func_0202410c
    ldr r1, =data_020be5a8
    add r0, r4, #0x50
    str r1, [r4, #0x0]
    bl func_0202c254
    add r9, r4, #0x7c
    add r8, r4, #0x1e4
    mov r6, #0x0
    mov r7, #0x1
L_0202bf50:
    mov r0, r9
    bl func_0202c250
    add r9, r9, #0x24
    cmp r9, r8
    movne r0, r7
    moveq r0, r6
    cmp r0, #0x0
    bne L_0202bf50
    add r0, r4, #0x224
    bl func_0202c250
    add r0, r4, #0x24c
    bl func_02024bac
    add r0, r4, #0x258
    bl func_02024bac
    add r1, r4, #0x10
    ldr r0, [r1, #0x0]
    mov r2, #0x0
    orr r0, r0, #0x4
    str r0, [r1, #0x0]
    str r2, [r4, #0x4c]
    ldr r1, [r4, #0x4c]
    mov r0, #0x1
    str r1, [r4, #0x60]
    str r0, [r4, #0x218]
    str r2, [r4, #0x21c]
    add r0, r4, #0x224
    str r2, [r4, #0x220]
    bl func_0202c244
    ldr r1, =0xffff
    add r0, r4, #0x200
    strh r1, [r0, #0x48]
    mov r2, #0x0
    str r2, [r4, #0x74]
    str r2, [r4, #0x78]
    add r1, r4, #0x64
    swpb r0, r2, [r1]
    ldr r1, =0x339
    str r2, [r4, #0x214]
    str r2, [r4, #0x20c]
    mov r0, r4
    str r2, [r4, #0x5c]
    bl func_0202c23c
    add r1, r4, #0x68
    mov r0, #0x1f
    swpb r0, r0, [r1]
    mov r0, #0x1
    str r0, [r4, #0x6c]
    str r0, [r4, #0x70]
    mov r2, #0x0
    mov r1, r2
L_0202c018:
    add r0, r4, r2, lsl #0x2
    add r2, r2, #0x1
    str r1, [r0, #0x1e4]
    cmp r2, #0xa
    blt L_0202c018
    add r0, r4, #0x200
    strh r1, [r0, #0x10]
L_0202c034:
    str r4, [r5, #0x1f0]
    ldr r0, [r5, #0x1f0]
    mov r1, #0x1
    str r1, [r0, #0x60]
    add r3, r5, #0x10
    ldr r2, [r3, #0x0]
    ldr r1, =0x10008
    mov r0, r5
    orr r1, r2, r1
    str r1, [r3, #0x0]
    bl func_0202b430
    ldr r0, =data_020c3f68
    ldr r0, [r0, #0x0]
    cmp r0, #0x1
    beq L_0202c0dc
    ldr r0, =data_020bc95c
    ldrb r1, [r0, #0x13]
    str r1, [r5, #0x114]
    ldrb r0, [r0, #0x10]
    ands r0, r0, #0x2
    movne r0, #0x1
    strne r0, [r5, #0x118]
    mvneq r0, #0x0
    streq r0, [r5, #0x118]
    ldr r0, =data_020bc95c
    ldrb r0, [r0, #0x10]
    ands r0, r0, #0x8
    movne r0, #0x1
    strne r0, [r5, #0x11c]
    moveq r0, #0x0
    streq r0, [r5, #0x11c]
    ldr r0, =data_020bc95c
    ldrb r0, [r0, #0x10]
    ands r0, r0, #0x4
    movne r0, #0x1
    strne r0, [r5, #0x120]
    moveq r0, #0x0
    streq r0, [r5, #0x120]
    ldr r0, =data_020bc95c
    ldrh r0, [r0, #0x14]
    str r0, [r5, #0x124]
    b L_0202c144
L_0202c0dc:
    ldr r0, =data_020bc840
    ldrb r1, [r0, #0x3]
    str r1, [r5, #0x114]
    ldrb r0, [r0, #0x0]
    ands r0, r0, #0x2
    movne r0, #0x1
    strne r0, [r5, #0x118]
    mvneq r0, #0x0
    streq r0, [r5, #0x118]
    ldr r0, =data_020bc840
    ldrb r0, [r0, #0x0]
    ands r0, r0, #0x8
    movne r0, #0x1
    strne r0, [r5, #0x11c]
    moveq r0, #0x0
    streq r0, [r5, #0x11c]
    ldr r0, =data_020bc840
    ldrb r0, [r0, #0x0]
    ands r0, r0, #0x4
    movne r0, #0x1
    strne r0, [r5, #0x120]
    moveq r0, #0x0
    streq r0, [r5, #0x120]
    ldr r0, =data_020bc840
    ldrh r0, [r0, #0x4]
    str r0, [r5, #0x124]
L_0202c144:
    mov r0, #0xd8
    mov r1, #0x4
    mov r2, #0x0
    bl func_0202f0b8
    movs r4, r0
    beq L_0202c184
    add r2, r5, #0xe8
    add r3, r5, #0x18
    mov r1, #0x18
    bl func_020346ac
    ldr r0, =data_020bac04
    ldr r1, =0x5dc
    str r0, [r4, #0x0]
    ldr r0, =0xbb8
    str r1, [r4, #0xd0]
    str r0, [r4, #0xd4]
L_0202c184:
    str r4, [r5, #0xe4]
    ldr r2, [r5, #0xe4]
    ldr r3, =0xfff
    mov r1, #0x384
    mov r0, #0x7d0
    str r3, [r2, #0xd4]
    rsb r3, r1, #0x0
    ldr r2, =0xffffeb4c
    str r3, [r5, #0xb0]
    str r2, [r5, #0xb4]
    rsb r0, r0, #0x0
    str r0, [r5, #0xb8]
    str r1, [r5, #0xbc]
    mov r0, #0x640
    ldr r1, =0xbb8
    str r0, [r5, #0xc0]
    mov r0, r5
    str r1, [r5, #0xc4]
    bl func_02043ba8
    ldr r1, =data_020cf634
    mov r0, r5
    ldr r2, [r1, #0x0]
    str r2, [r5, #0x25c]
    ldr r2, [r1, #0x4]
    str r2, [r5, #0x260]
    ldr r1, [r1, #0x8]
    str r1, [r5, #0x264]
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bx lr
}
// clang-format on
