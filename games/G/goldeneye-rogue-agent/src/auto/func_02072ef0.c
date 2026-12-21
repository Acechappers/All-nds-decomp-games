#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void _s32_div_f();
extern void func_02004fcc();
extern void func_0202fea0();
extern void func_0206a534();
extern void func_02074f18();
extern void func_02075260();
extern void func_02075c78();
extern void func_02093d20();
extern void func_020ad8bc();
extern void func_020ad9e0();
extern void func_020ada44();
extern void func_020adcb0();
extern void func_020adf6c();
extern void r2();
extern void r3();
extern void r5();
extern char data_020b59bc[];
extern char data_020bc2e8[];
extern char data_020bc2f4[];
extern char data_020bc3a8[];
extern char data_020bc754[];
extern char data_020bc83f[];
extern char data_020bc848[];
extern char data_020bc854[];
extern char data_020bc85d[];
extern char data_020dd6ac[];
extern char data_020dd6c8[];
extern char data_020dd6d8[];
extern char data_020dd6f4[];
extern char data_020dd70c[];
extern char data_020dd718[];
extern char data_020dd71c[];
extern char data_020dd724[];
extern char data_020dd838[];
extern char data_020dd9f8[];
extern char data_020ddb58[];
extern char data_020ddb5c[];
extern char data_020ddb60[];
// clang-format off
asm void func_02072ef0(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x1c
    mov r11, r0
    mov r0, #0x0
    bl func_020ad8bc
    ldr r0, =data_020bc2f4
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    addeq sp, sp, #0x1c
    moveq r0, #0x0
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
    ldr r0, [r0, #0x4]
    cmp r0, #0x6
    bne L_02073088
    ldr r0, =0x400106c
    mvn r1, #0xe
    bl func_02004fcc
    ldr r0, =data_020dd838
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    bne L_02073088
    bl func_02074f18
    ldr r0, =data_020bc2f4
    mov r4, #0x0
    ldr r3, [r0, #0x0]
    ldr r0, [r3, #0x0]
    ldrb r1, [r0, #0x4]
    ldr r0, [r0, #0xc]
    cmp r1, #0x0
    ble L_02072fb8
    ldrb r2, [r0, #0x4]
L_02072f70:
    cmp r2, #0x6
    bne L_02072fac
    ldr r2, [r0, #0x10]
    mov r1, #0x3e8
    mul r1, r2, r1
    str r1, [r3, #0x18]
    ldr r3, =data_020bc2f4
    ldrb r4, [r0, #0x5]
    ldr r1, [r3, #0x0]
    add r2, r1, #0x1c
    swpb r1, r4, [r2]
    ldrh r1, [r0, #0x6]
    ldr r0, [r3, #0x0]
    strh r1, [r0, #0x1e]
    b L_02072fc0
L_02072fac:
    add r4, r4, #0x1
    cmp r4, r1
    blt L_02072f70
L_02072fb8:
    mvn r0, #0x0
    str r0, [r3, #0x18]
L_02072fc0:
    mov r0, #0x9
    mov r1, #0x3
    bl func_020ada44
    ldr r1, =data_020bc2f4
    mov r2, #0x2
    ldr r0, [r1, #0x0]
    ldr r3, =0x4001000
    str r2, [r0, #0x4]
    ldr r2, [r3, #0x0]
    ldr r0, =data_020dd718
    bic r2, r2, #0x1f00
    orr r2, r2, #0x1e00
    str r2, [r3, #0x0]
    ldr r1, [r1, #0x0]
    ldr r3, [r0, #0x0]
    ldr r2, [r1, #0x0]
    cmp r3, #0x0
    add r0, r1, #0x24
    add r1, r1, #0x20
    ldr r6, [r2, #0x0]
    mov r5, #0x0
    ble L_0207305c
    ldr r4, =data_020ddb58
L_0207301c:
    ldr r2, [r4, #0x0]
    cmp r6, r2
    bne L_0207304c
    mov r2, #0xc
    mul r4, r5, r2
    ldr r3, =data_020ddb5c
    ldr r2, =data_020ddb60
    ldr r3, [r3, r4]
    str r3, [r1, #0x0]
    ldr r1, [r2, r4]
    str r1, [r0, #0x0]
    b L_02073068
L_0207304c:
    add r5, r5, #0x1
    cmp r5, r3
    add r4, r4, #0xc
    blt L_0207301c
L_0207305c:
    mov r2, #0x0
    str r2, [r1, #0x0]
    str r2, [r0, #0x0]
L_02073068:
    ldr r0, =data_020bc2f4
    ldr r0, [r0, #0x0]
    ldr r2, [r0, #0x20]
    cmp r2, #0x0
    beq L_02073088
    ldr r0, [r0, #0x0]
    mov r1, #0x10000
    blx r2
L_02073088:
    ldr r0, =data_020bc2f4
    ldr r1, [r0, #0x0]
    ldr r0, [r1, #0x4]
    cmp r0, #0x4
    bne L_020734fc
    ldr r0, =data_020dd838
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    addne sp, sp, #0x1c
    movne r0, #0x0
    ldmnefd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxne lr
    ldr r2, [r1, #0x20]
    cmp r2, #0x0
    beq L_020730d0
    ldr r0, [r1, #0x0]
    ldr r1, =0x10002
    blx r2
L_020730d0:
    ldr r5, =data_020bc2f4
    ldr r1, =data_020dd724
    ldr r0, [r5, #0x0]
    ldr r2, [r0, #0x0]
    ldr r2, [r2, #0x0]
    str r2, [r1, #0x0]
    ldr r1, [r0, #0x8]
    cmp r1, #0x5
    addls pc, pc, r1, lsl #0x2
    b L_02073348
L_020730f8:
    b L_02073348
    b L_0207326c
    b L_020731c0
    b L_0207313c
    b L_02073110
    b L_02073278
L_02073110:
    bl func_02075c78
    ldr r3, =data_020bc2e8
    mov r4, #0x0
    mov r2, r5
    swpb r0, r4, [r3]
    ldr r1, =data_020dd6c8
    add sp, sp, #0x1c
    str r4, [r2, #0x0]
    ldr r0, [r1, #0x0]
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
L_0207313c:
    ldr r0, =0xd7936035
    cmp r2, r0
    bne L_02073150
    bl func_020adf6c
    b L_0207315c
L_02073150:
    mov r0, #0x7
    mov r1, #0x2
    bl func_020adcb0
L_0207315c:
    ldr r1, =data_020bc2e8
    ldrsb r0, [r1, #0x0]
    sub r0, r0, #0x1
    swpb r0, r0, [r1]
    ldrsb r0, [r1, #0x0]
    cmp r0, #0x0
    beq L_020731a0
    ldr r3, =data_020dd9f8
    sub r2, r0, #0x1
    mov r0, #0x2c
    ldr r1, =data_020bc2f4
    mla r0, r2, r0, r3
    ldr r2, [r1, #0x0]
    mov r3, #0x0
    str r3, [r2, #0x8]
    str r0, [r1, #0x0]
    b L_02073348
L_020731a0:
    ldr r1, =data_020bc2f4
    ldr r0, =data_020dd6c8
    mov r2, #0x0
    str r2, [r1, #0x0]
    add sp, sp, #0x1c
    ldr r0, [r0, #0x0]
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
L_020731c0:
    ldr r2, =data_020bc2e8
    ldrsb r1, [r2, #0x0]
    add r1, r1, #0x1
    swpb r1, r1, [r2]
    ldrsb r1, [r2, #0x0]
    cmp r1, #0x8
    bgt L_02073348
    sub r2, r1, #0x1
    mov r1, #0x2c
    mul r6, r2, r1
    ldr r7, =data_020dd9f8
    ldr r2, [r0, #0x28]
    add r1, r7, r6
    str r1, [r5, #0x0]
    sub r0, r1, #0x2c
    ldr r3, [r0, #0x0]
    add r4, r1, #0x1c
    str r3, [r7, r6]
    ldr r3, [r0, #0x4]
    str r3, [r1, #0x4]
    ldr r3, [r0, #0x8]
    str r3, [r1, #0x8]
    ldr r3, [r0, #0xc]
    str r3, [r1, #0xc]
    ldr r3, [r0, #0x10]
    str r3, [r1, #0x10]
    ldr r3, [r0, #0x14]
    str r3, [r1, #0x14]
    ldr r3, [r0, #0x18]
    str r3, [r1, #0x18]
    ldrb r3, [r0, #0x1c]
    swpb r3, r3, [r4]
    ldrh r3, [r0, #0x1e]
    strh r3, [r1, #0x1e]
    ldr r3, [r0, #0x20]
    str r3, [r1, #0x20]
    ldr r3, [r0, #0x24]
    str r3, [r1, #0x24]
    ldr r0, [r0, #0x28]
    str r0, [r1, #0x28]
    ldr r0, [r5, #0x0]
    str r2, [r0, #0x0]
    b L_02073348
L_0207326c:
    ldr r1, [r0, #0x28]
    str r1, [r0, #0x0]
    b L_02073348
L_02073278:
    ldr r6, =data_020bc83f
    cmp r6, #0x0
    moveq r2, #0x0
    beq L_020732f0
    ldr r2, =data_020bc754
    mov r1, #0x0
    ldrsb r2, [r2, #0xeb]
    cmp r2, #0x0
    beq L_020732d8
    ldr r5, =data_020b59bc
    mov r3, #0x1f
L_020732a4:
    mul r2, r1, r3
    ldrsb r4, [r6, #0x0]
    mov r1, r2
    cmp r4, #0x0
    blt L_020732c4
    cmp r4, #0x80
    bge L_020732c4
    ldrb r4, [r5, r4]
L_020732c4:
    ldrsb r2, [r6, #0x1]!
    and r4, r4, #0xff
    add r1, r1, r4
    cmp r2, #0x0
    bne L_020732a4
L_020732d8:
    ldr r2, =0x80000001
    ldr r4, =0xffffffff
    umull r3, r2, r1, r2
    mov r2, r2, lsr #0x1f
    umull r2, r3, r4, r2
    sub r2, r1, r2
L_020732f0:
    ldr r1, =data_020dd6f4
    ldr r5, [r1, #0x0]
    cmp r5, #0x0
    moveq r1, #0x0
    beq L_02073344
    ldr r1, =data_020dd70c
    mov r6, #0x0
    ldr r4, [r1, #0x0]
    ldrh r1, [r4, #0x2]
    cmp r1, #0x0
    ble L_02073340
L_0207331c:
    ldr r1, [r5, r6, lsl #0x4]
    mov r3, r6, lsl #0x4
    cmp r2, r1
    addeq r1, r5, r3
    beq L_02073344
    ldrh r1, [r4, #0x2]
    add r6, r6, #0x1
    cmp r6, r1
    blt L_0207331c
L_02073340:
    mov r1, #0x0
L_02073344:
    str r1, [r0, #0x0]
L_02073348:
    ldr r0, =data_020bc2f4
    ldr r3, =0x47868c0
    ldr r1, =data_020dd6d8
    ldr r2, [r0, #0x0]
    str r3, [r1, #0x0]
    mov r1, #0x0
    str r1, [r2, #0x8]
    ldr r0, [r0, #0x0]
    mvn r1, #0x0
    str r1, [r0, #0x14]
    bl func_02074f18
    ldr r0, =data_020bc2f4
    mov r3, #0x0
    ldr r2, [r0, #0x0]
    ldr r0, [r2, #0x0]
    ldrb r1, [r0, #0x4]
    ldr r4, [r0, #0xc]
    cmp r1, #0x0
    ble L_020733e0
    ldrb r0, [r4, #0x4]
L_02073398:
    cmp r0, #0x6
    bne L_020733d4
    ldr r1, [r4, #0x10]
    mov r0, #0x3e8
    mul r0, r1, r0
    str r0, [r2, #0x18]
    ldr r2, =data_020bc2f4
    ldrb r3, [r4, #0x5]
    ldr r0, [r2, #0x0]
    add r1, r0, #0x1c
    swpb r0, r3, [r1]
    ldrh r1, [r4, #0x6]
    ldr r0, [r2, #0x0]
    strh r1, [r0, #0x1e]
    b L_020733e8
L_020733d4:
    add r3, r3, #0x1
    cmp r3, r1
    blt L_02073398
L_020733e0:
    mvn r0, #0x0
    str r0, [r2, #0x18]
L_020733e8:
    ldr r2, =data_020bc2f4
    mov r1, #0x2
    ldr r3, [r2, #0x0]
    ldr r0, =0xd7936035
    str r1, [r3, #0x4]
    ldr r2, [r2, #0x0]
    ldr r2, [r2, #0x0]
    ldr r2, [r2, #0x0]
    cmp r2, r0
    beq L_0207341c
    ldr r0, =0x118d7
    cmp r2, r0
    bne L_0207342c
L_0207341c:
    mov r0, #0x9
    mov r1, #0x3
    bl func_020ada44
    b L_02073450
L_0207342c:
    ldr r0, =0x3a3ed214
    cmp r2, r0
    bne L_02073448
    mov r0, #0x9
    mov r1, #0x3
    bl func_020ada44
    b L_02073450
L_02073448:
    mov r0, #0x9
    bl func_020ada44
L_02073450:
    ldr r3, =0x4001000
    ldr r1, =data_020bc2f4
    ldr r2, [r3, #0x0]
    ldr r0, =data_020dd718
    bic r2, r2, #0xe000
    str r2, [r3, #0x0]
    ldr r1, [r1, #0x0]
    ldr r3, [r0, #0x0]
    ldr r2, [r1, #0x0]
    cmp r3, #0x0
    add r0, r1, #0x24
    add r1, r1, #0x20
    ldr r6, [r2, #0x0]
    mov r5, #0x0
    ble L_020734d0
    ldr r4, =data_020ddb58
L_02073490:
    ldr r2, [r4, #0x0]
    cmp r6, r2
    bne L_020734c0
    mov r2, #0xc
    mul r4, r5, r2
    ldr r3, =data_020ddb5c
    ldr r2, =data_020ddb60
    ldr r3, [r3, r4]
    str r3, [r1, #0x0]
    ldr r1, [r2, r4]
    str r1, [r0, #0x0]
    b L_020734dc
L_020734c0:
    add r5, r5, #0x1
    cmp r5, r3
    add r4, r4, #0xc
    blt L_02073490
L_020734d0:
    mov r2, #0x0
    str r2, [r1, #0x0]
    str r2, [r0, #0x0]
L_020734dc:
    ldr r0, =data_020bc2f4
    ldr r0, [r0, #0x0]
    ldr r2, [r0, #0x20]
    cmp r2, #0x0
    beq L_020734fc
    ldr r0, [r0, #0x0]
    mov r1, #0x10000
    blx r2
L_020734fc:
    ldr r0, =data_020bc2f4
    ldr r2, [r0, #0x0]
    ldr r0, [r2, #0x4]
    cmp r0, #0x2
    bne L_02073614
    mov r0, #0x1
    bl func_020ad9e0
    cmp r0, #0x0
    beq L_0207358c
    ldr r1, =data_020bc2f4
    ldr r0, =0x118d7
    ldr r1, [r1, #0x0]
    mov r3, #0x12
    ldr r2, [r1, #0x0]
    ldr r1, [r2, #0x0]
    cmp r1, r0
    ldrb r0, [r2, #0x8]
    orreq r3, r3, #0x1
    cmp r0, #0xff
    bne L_02073564
    ldr r0, =0x118d7
    cmp r1, r0
    beq L_02073564
    ldr r0, =0x3c83aea0
    cmp r1, r0
    bne L_02073568
L_02073564:
    orr r3, r3, #0x4
L_02073568:
    ldrb r0, [r2, #0x9]
    ldr r1, =0x4001000
    cmp r0, #0xff
    ldr r0, [r1, #0x0]
    orrne r3, r3, #0x8
    bic r0, r0, #0x1f00
    orr r0, r0, r3, lsl #0x8
    str r0, [r1, #0x0]
    b L_02073f9c
L_0207358c:
    ldr r1, =data_020bc2f4
    mov r3, #0x1
    ldr r2, [r1, #0x0]
    mov r0, #0x12
    str r3, [r2, #0x4]
    ldr r1, [r1, #0x0]
    ldr r3, [r1, #0x0]
    ldrb r1, [r3, #0x8]
    cmp r1, #0xff
    bne L_020735d0
    ldr r2, [r3, #0x0]
    ldr r1, =0x118d7
    cmp r2, r1
    beq L_020735d0
    ldr r1, =0x3c83aea0
    cmp r2, r1
    bne L_020735d4
L_020735d0:
    orr r0, r0, #0x4
L_020735d4:
    ldr r2, [r3, #0x0]
    ldr r1, =0x118d7
    cmp r2, r1
    ldrb r1, [r3, #0x9]
    orreq r0, r0, #0x1
    ldr r2, =0x4001000
    cmp r1, #0xff
    ldr r1, [r2, #0x0]
    orrne r0, r0, #0x8
    bic r1, r1, #0x1f00
    orr r0, r1, r0, lsl #0x8
    str r0, [r2, #0x0]
    ldr r0, [r2, #0x0]
    bic r0, r0, #0xe000
    str r0, [r2, #0x0]
    b L_02073f9c
L_02073614:
    cmp r0, #0x3
    bne L_02073650
    mov r0, #0x2
    bl func_020ad9e0
    cmp r0, #0x0
    bne L_02073f9c
    ldr r0, =data_020bc2f4
    mov r2, #0x4
    ldr r0, [r0, #0x0]
    ldr r1, =0x4001000
    str r2, [r0, #0x4]
    ldr r0, [r1, #0x0]
    bic r0, r0, #0x1f00
    str r0, [r1, #0x0]
    b L_02073f9c
L_02073650:
    cmp r0, #0x5
    bne L_020736c0
    ldr r0, [r2, #0x10]
    cmp r0, #0x0
    addgt r1, r2, #0x10
    ldrgt r0, [r1, #0x0]
    subgt r0, r0, #0x1
    strgt r0, [r1, #0x0]
    bgt L_02073f9c
    ldr r0, [r2, #0x14]
    mov r3, #0x3
    cmp r0, #0x0
    mov r4, #0x1
    mov r0, #0x7
    mov r1, #0x2
    orrge r4, r4, #0x2
    str r3, [r2, #0x4]
    bl func_020ada44
    ldr r1, =0x4001000
    ldr r0, [r1, #0x0]
    bic r0, r0, #0xe000
    orr r0, r0, r4, lsl #0xd
    str r0, [r1, #0x0]
    ldr r0, [r1, #0x0]
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1e00
    str r0, [r1, #0x0]
    b L_02073f9c
L_020736c0:
    cmp r0, #0x1
    bne L_02073f9c
    ldr r4, [r2, #0x0]
    mov r0, #0x0
    ldr r1, =data_020dd71c
    str r0, [sp, #0x0]
    str r0, [r1, #0x0]
    ldr r3, [r2, #0x20]
    str r0, [sp, #0x4]
    mvn r5, #0x0
    cmp r3, #0x0
    beq L_020736fc
    ldr r0, [r2, #0x0]
    ldr r1, =0x10001
    blx r3
L_020736fc:
    ldr r0, =data_020bc2f4
    add r1, sp, #0xc
    ldr r0, [r0, #0x0]
    ldr r0, [r0, #0x14]
    cmp r0, #0x0
    movge r0, #0x2
    strge r0, [sp, #0x4]
    add r0, sp, #0x8
    bl func_0202fea0
    cmp r0, #0x0
    ble L_020737f4
    ldr r6, [r4, #0xc]
    ldr r2, =0x47868c0
    ldr r1, =data_020dd6d8
    mov r7, #0x0
    str r2, [r1, #0x0]
    ldr r1, [sp, #0x0]
    mov lr, r7
    add r1, r1, #0x1
    mov r8, r7
    str r1, [sp, #0x0]
    ldr ip, [sp, #0xc]
    ldr r3, [sp, #0x8]
    ldrb r2, [r4, #0x4]
    mov r9, #0x1
    b L_020737dc
L_02073764:
    ldrb r1, [r6, #0x4]
    cmp r1, #0x9
    beq L_02073788
    cmp r0, #0x1
    bne L_020737d0
    add r1, r1, #0xff
    and r1, r1, #0xff
    cmp r1, #0x1
    bhi L_020737d0
L_02073788:
    ldr r1, [r4, #0xc]
    add r1, r1, lr
    ldrb r10, [r1, #0xc]!
    cmp r3, r10
    blt L_020737c4
    ldrb r10, [r1, #0x2]
    cmp r3, r10
    bgt L_020737c4
    ldrb r10, [r1, #0x1]
    cmp ip, r10
    blt L_020737c4
    ldrb r1, [r1, #0x3]
    cmp ip, r1
    movle r1, r9
    ble L_020737c8
L_020737c4:
    mov r1, r8
L_020737c8:
    cmp r1, #0x0
    movne r5, r7
L_020737d0:
    add r6, r6, #0x14
    add lr, lr, #0x14
    add r7, r7, #0x1
L_020737dc:
    cmp r7, r2
    bge L_02073930
    mvn r1, #0x0
    cmp r5, r1
    beq L_02073764
    b L_02073930
L_020737f4:
    ldr r1, [r4, #0x0]
    ldr r0, =0xa6ac7751
    cmp r1, r0
    bne L_02073860
    ldr r0, =data_020dd6d8
    ldr r1, [r0, #0x0]
    sub r1, r1, r11
    str r1, [r0, #0x0]
    cmp r1, #0x0
    bgt L_02073930
    mov r0, #0x7
    mov r1, #0x2
    bl func_020ada44
    ldr r0, =data_020bc2f4
    mov r2, #0x3
    ldr r1, [r0, #0x0]
    mov r3, #0x4
    str r2, [r1, #0x4]
    ldr r2, [r0, #0x0]
    ldr r1, =0x9aca0350
    ldr r0, =data_020dd6c8
    str r3, [r2, #0x8]
    str r1, [r0, #0x0]
    add sp, sp, #0x1c
    mov r0, #0x0
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
L_02073860:
    ldr r0, =0x681b407a
    cmp r1, r0
    bne L_020738c8
    ldr r0, =data_020dd6d8
    ldr r1, [r0, #0x0]
    sub r1, r1, r11
    str r1, [r0, #0x0]
    cmp r1, #0x0
    bgt L_02073930
    ldr r0, =data_020bc2f4
    mov r3, #0x3
    ldr r1, [r0, #0x0]
    mov r2, #0x4
    str r3, [r1, #0x4]
    ldr r1, [r0, #0x0]
    mov r3, #0xf
    str r2, [r1, #0x8]
    ldr r2, [r0, #0x0]
    ldr r1, =0x9aca0350
    ldr r0, =data_020dd6c8
    str r3, [r2, #0x10]
    str r1, [r0, #0x0]
    add sp, sp, #0x1c
    mov r0, #0x0
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
L_020738c8:
    ldr r0, =0x2e308698
    cmp r1, r0
    bne L_02073930
    ldr r0, =data_020dd6d8
    ldr r1, [r0, #0x0]
    sub r1, r1, r11
    str r1, [r0, #0x0]
    cmp r1, #0x0
    bgt L_02073930
    mov r0, #0x7
    mov r1, #0x2
    bl func_020ada44
    ldr r0, =data_020bc2f4
    mov r2, #0x3
    ldr r1, [r0, #0x0]
    mov r3, #0x4
    str r2, [r1, #0x4]
    ldr r2, [r0, #0x0]
    ldr r1, =0x27add302
    ldr r0, =data_020dd6c8
    str r3, [r2, #0x8]
    str r1, [r0, #0x0]
    add sp, sp, #0x1c
    mov r0, #0x0
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
L_02073930:
    cmp r5, #0x0
    blt L_02073e4c
    ldr r1, [r4, #0xc]
    mov r0, #0x14
    mla r6, r5, r0, r1
    ldr r2, [r4, #0x0]
    ldr r1, =0x118d7
    add r0, r6, #0x10
    cmp r2, r1
    beq L_02073a28
    ldr r1, =0x3c83aea0
    cmp r2, r1
    beq L_02073a28
    ldrb r1, [r6, #0x4]
    cmp r1, #0x1
    bne L_020739d0
    ldrb r1, [r0, #0x0]
    ldrb r2, [r0, #0x2]
    ldrb r5, [r0, #0x1]
    mov r3, r1, lsl #0x8
    ldrb r0, [r0, #0x3]
    mov r1, r5, lsl #0x8
    and r5, r3, #0xff00
    and r2, r2, #0xff
    orr r5, r5, r2
    ldr r3, =0x4001040
    and r2, r1, #0xff00
    and r1, r0, #0xff
    orr r1, r2, r1
    ldr r0, =0x4001044
    strh r5, [r3, #0x0]
    strh r1, [r0, #0x0]
    ldr r2, =0x4001000
    ldr r0, [sp, #0x4]
    ldr r1, [r2, #0x0]
    orr r0, r0, #0x1
    bic r1, r1, #0xe000
    orr r0, r1, r0, lsl #0xd
    str r0, [r2, #0x0]
    b L_02073a28
L_020739d0:
    cmp r1, #0x2
    bne L_02073a28
    ldr r1, =data_020bc2f4
    ldrh r2, [r6, #0x6]
    ldr r1, [r1, #0x0]
    ldr r3, =0x4001042
    str r2, [r1, #0x14]
    ldrb r1, [r0, #0x0]
    ldrb r7, [r0, #0x1]
    ldrb r2, [r0, #0x2]
    ldrb r0, [r0, #0x3]
    mov r5, r1, lsl #0x8
    mov r1, r7, lsl #0x8
    and r5, r5, #0xff00
    and r2, r2, #0xff
    orr r5, r5, r2
    and r2, r1, #0xff00
    and r1, r0, #0xff
    ldr r0, =0x4001046
    strh r5, [r3, #0x0]
    orr r1, r2, r1
    strh r1, [r0, #0x0]
L_02073a28:
    ldr r0, [sp, #0x0]
    cmp r0, #0x0
    beq L_02073e64
    ldr r1, [r6, #0x8]
    ldr r0, =0xffff
    cmp r1, r0
    beq L_02073a68
    mov r0, r1, lsl #0x10
    mov r1, #0x23000
    str r1, [sp, #0x10]
    add r3, sp, #0x10
    ldr r2, =0xffff3cb0
    mov r0, r0, lsr #0x10
    mov r1, #0x0
    ldmia r3, {r3}
    bl func_0206a534
L_02073a68:
    ldrb r1, [r6, #0x5]
    cmp r1, #0x3
    bne L_02073ac8
    ldr r0, =data_020bc2f4
    ldr r0, [r0, #0x0]
    ldr r5, [r0, #0x20]
    cmp r5, #0x0
    beq L_02073e64
    ldrb r0, [r6, #0x4]
    ldrh r7, [r6, #0x6]
    cmp r0, #0x9
    bne L_02073ab8
    ldrb r2, [r6, #0xc]
    ldr r0, [sp, #0x8]
    ldrb r1, [r6, #0xe]
    sub r0, r0, r2
    mov r0, r0, lsl #0xc
    sub r1, r1, r2
    bl _s32_div_f
    orr r7, r7, r0, lsl #0x10
L_02073ab8:
    mov r0, r4
    mov r1, r7
    blx r5
    b L_02073e64
L_02073ac8:
    cmp r1, #0x4
    bne L_02073c90
    ldrh r0, [r6, #0x6]
    cmp r0, #0x0
    blt L_02073e64
    ldr r1, =data_020dd70c
    ldr r1, [r1, #0x0]
    ldrh r1, [r1, #0x2]
    cmp r0, r1
    bge L_02073e64
    ldr r8, =data_020bc848
    mov r4, #0x0
    cmp r8, #0x0
    moveq r3, r4
    beq L_02073b6c
    ldr r2, =data_020bc754
    mov r1, r4
    ldrsb r2, [r2, #0xf4]
    cmp r2, #0x0
    beq L_02073b54
    ldr r7, =data_020b59bc
    mov r3, #0x1f
L_02073b20:
    mul r2, r1, r3
    ldrsb r5, [r8, #0x0]
    mov r1, r2
    cmp r5, #0x0
    blt L_02073b40
    cmp r5, #0x80
    bge L_02073b40
    ldrb r5, [r7, r5]
L_02073b40:
    ldrsb r2, [r8, #0x1]!
    and r5, r5, #0xff
    add r1, r1, r5
    cmp r2, #0x0
    bne L_02073b20
L_02073b54:
    ldr r2, =0x80000001
    ldr r5, =0xffffffff
    umull r2, r3, r1, r2
    mov r3, r3, lsr #0x1f
    umull r2, r3, r5, r3
    sub r3, r1, r2
L_02073b6c:
    ldr r1, =data_020dd6f4
    ldr r1, [r1, #0x0]
    ldr r0, [r1, r0, lsl #0x4]
    cmp r0, r3
    beq L_02073c04
    ldr r1, =data_020bc854
    cmp r1, #0x0
    moveq r3, #0x0
    beq L_02073bfc
    ldr r3, =data_020bc754
    mov r2, #0x0
    add r3, r3, #0x100
    ldrsb r3, [r3, #0x0]
    cmp r3, #0x0
    beq L_02073be4
    ldr r8, =data_020b59bc
    mov r5, #0x1f
L_02073bb0:
    mul r3, r2, r5
    ldrsb r7, [r1, #0x0]
    mov r2, r3
    cmp r7, #0x0
    blt L_02073bd0
    cmp r7, #0x80
    bge L_02073bd0
    ldrb r7, [r8, r7]
L_02073bd0:
    ldrsb r3, [r1, #0x1]!
    and r7, r7, #0xff
    add r2, r2, r7
    cmp r3, #0x0
    bne L_02073bb0
L_02073be4:
    ldr r1, =0x80000001
    ldr r5, =0xffffffff
    umull r1, r3, r2, r1
    mov r3, r3, lsr #0x1f
    umull r1, r3, r5, r3
    sub r3, r2, r1
L_02073bfc:
    cmp r0, r3
    bne L_02073c38
L_02073c04:
    bl func_02093d20
    cmp r0, #0x0
    bne L_02073c38
    ldr r0, =data_020dd6ac
    mov r1, #0x23000
    ldrh r0, [r0, #0x0]
    ldr r2, =0xffff3cb0
    str r1, [sp, #0x14]
    add r3, sp, #0x14
    mov r1, #0x0
    ldmia r3, {r3}
    bl func_0206a534
    mov r4, #0x1
L_02073c38:
    cmp r4, #0x0
    bne L_02073e64
    ldr r1, =data_020bc2f4
    mov r3, #0x2
    ldr r0, [r1, #0x0]
    mov r2, #0x5
    str r3, [r0, #0x8]
    ldr r0, [r1, #0x0]
    mov r3, #0x10
    str r2, [r0, #0x4]
    ldr r2, [r1, #0x0]
    ldr r0, =data_020dd6f4
    str r3, [r2, #0x10]
    ldrh r2, [r6, #0x6]
    ldr r3, [r0, #0x0]
    ldr r0, [r1, #0x0]
    add r2, r3, r2, lsl #0x4
    str r2, [r0, #0x28]
    ldr r0, [r1, #0x0]
    ldr r0, [r0, #0x28]
    bl func_02075260
    b L_02073e64
L_02073c90:
    add r0, r1, #0xfb
    and r0, r0, #0xff
    cmp r0, #0x1
    bhi L_02073d2c
    cmp r1, #0x6
    bne L_02073cc8
    ldr r0, =data_020bc2f4
    ldr r0, [r0, #0x0]
    ldr r2, [r0, #0x20]
    cmp r2, #0x0
    beq L_02073cc8
    ldrh r1, [r6, #0x6]
    mov r0, r4
    blx r2
L_02073cc8:
    ldr r1, =data_020bc2f4
    mov r3, #0x3
    ldr r0, [r1, #0x0]
    mov r2, #0x5
    str r3, [r0, #0x8]
    ldr r0, [r1, #0x0]
    mov r3, #0x1
    str r2, [r0, #0x4]
    ldr r2, [r1, #0x0]
    ldr r0, =data_020bc2e8
    str r3, [r2, #0x10]
    ldrsb r0, [r0, #0x0]
    cmp r0, #0x1
    ble L_02073e64
    sub r2, r0, #0x2
    mov r0, #0x2c
    mul r3, r2, r0
    ldr r2, =data_020dd9f8
    ldr r0, [r1, #0x0]
    ldr r2, [r2, r3]
    str r2, [r0, #0x28]
    ldr r0, [r1, #0x0]
    ldr r0, [r0, #0x28]
    bl func_02075260
    b L_02073e64
L_02073d2c:
    cmp r1, #0x1
    bne L_02073e64
    ldrh r1, [r6, #0x6]
    cmp r1, #0x0
    blt L_02073e64
    ldr r0, =data_020dd70c
    ldr r0, [r0, #0x0]
    ldrh r0, [r0, #0x2]
    cmp r1, r0
    bge L_02073e64
    ldr r1, =data_020bc2f4
    mov r2, #0x5
    ldr r0, [r1, #0x0]
    mov r3, #0x1
    str r2, [r0, #0x4]
    ldr r2, [r1, #0x0]
    ldr r0, =data_020dd6f4
    str r3, [r2, #0x8]
    ldr r2, [r1, #0x0]
    str r3, [r2, #0x10]
    ldrh r2, [r6, #0x6]
    ldr r3, [r0, #0x0]
    ldr r0, [r1, #0x0]
    add r2, r3, r2, lsl #0x4
    str r2, [r0, #0x28]
    ldr r0, [r1, #0x0]
    ldr r0, [r0, #0x28]
    bl func_02075260
    b L_02073e64
L_02073e4c:
    ldr r1, =0x4001000
    ldr r0, [r1, #0x0]
    bic r2, r0, #0xe000
    ldr r0, [sp, #0x4]
    orr r0, r2, r0, lsl #0xd
    str r0, [r1, #0x0]
L_02073e64:
    ldr r0, =data_020bc2f4
    ldr r2, [r0, #0x0]
    ldr r1, [r2, #0x18]
    cmp r1, #0x0
    ble L_02073f9c
    ldr r1, [r2, #0x18]!
    sub r1, r1, r11
    str r1, [r2, #0x0]
    ldr r0, [r0, #0x0]
    ldr r1, [r0, #0x18]
    cmp r1, #0x0
    bgt L_02073f9c
    ldrb r1, [r0, #0x1c]
    cmp r1, #0x1
    bne L_02073f9c
    ldr r6, =data_020bc85d
    cmp r6, #0x0
    moveq r3, #0x0
    beq L_02073f1c
    ldr r2, =data_020bc754
    mov r1, #0x0
    add r2, r2, #0x100
    ldrsb r2, [r2, #0x9]
    cmp r2, #0x0
    beq L_02073f04
    ldr r5, =data_020b59bc
    mov r3, #0x1f
L_02073ed0:
    mul r2, r1, r3
    ldrsb r4, [r6, #0x0]
    mov r1, r2
    cmp r4, #0x0
    blt L_02073ef0
    cmp r4, #0x80
    bge L_02073ef0
    ldrb r4, [r5, r4]
L_02073ef0:
    ldrsb r2, [r6, #0x1]!
    and r4, r4, #0xff
    add r1, r1, r4
    cmp r2, #0x0
    bne L_02073ed0
L_02073f04:
    ldr r2, =0x80000001
    ldr r4, =0xffffffff
    umull r2, r3, r1, r2
    mov r3, r3, lsr #0x1f
    umull r2, r3, r4, r3
    sub r3, r1, r2
L_02073f1c:
    ldr r0, [r0, #0x0]
    ldr r0, [r0, #0x0]
    cmp r0, r3
    bne L_02073f38
    mov r0, #0x7
    mov r1, #0x3
    bl func_020adcb0
L_02073f38:
    ldr r1, =data_020bc2f4
    ldr r2, [r1, #0x0]
    ldrh r4, [r2, #0x1e]
    cmp r4, #0x0
    blt L_02073f9c
    ldr r0, =data_020dd70c
    ldr r0, [r0, #0x0]
    ldrh r0, [r0, #0x2]
    cmp r4, r0
    bge L_02073f9c
    mov r0, #0x5
    str r0, [r2, #0x4]
    ldr r0, [r1, #0x0]
    mov r3, #0x1
    str r3, [r0, #0x8]
    ldr r2, [r1, #0x0]
    ldr r0, =data_020dd6f4
    str r3, [r2, #0x10]
    ldr r2, [r0, #0x0]
    ldr r0, [r1, #0x0]
    add r2, r2, r4, lsl #0x4
    str r2, [r0, #0x28]
    ldr r0, [r1, #0x0]
    ldr r0, [r0, #0x28]
    bl func_02075260
L_02073f9c:
    ldr r0, =data_020bc2f4
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    beq L_02073fb8
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    bne L_02073fc8
L_02073fb8:
    add sp, sp, #0x1c
    mov r0, #0x0
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
L_02073fc8:
    ldr r1, =data_020bc3a8
    mov r0, #0x0
    ldrb r3, [r1, #0x17]
    add r2, r1, #0x17
    bic r1, r3, #0x1
    swpb r1, r1, [r2]
    add sp, sp, #0x1c
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
