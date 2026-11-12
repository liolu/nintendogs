/* func_020d94f0 from projets/nintendogs-dachshund/src/auto/func_020d94f0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern void func_02062164();
extern char data_021448e8[];
extern char data_021448ec[];
extern char data_021448f4[];
extern char data_021448f8[];
extern char data_021448fc[];
extern char data_02144900[];
extern char data_02144904[];
extern char data_02144908[];
extern char data_0214490c[];
extern char data_02144910[];
extern char data_02144918[];
extern char data_0214491c[];
extern char data_02144920[];
extern char data_02144924[];
extern char data_02144928[];
extern char data_0214492c[];
extern char data_0215928c[];
// clang-format off
asm void func_020d94f0(void) {
    stmfd sp!, {r4, r5, r6, lr}
    mov r4, r0
    add r2, r4, #0x2c
    swpb r0, r1, [r2]
    ldr r0, =data_0215928c
    ldr r0, [r0, #0x0]
    ldrh r0, [r0, #0x6]
    cmp r0, #0x12
    beq L_020c3228
    ldrb r0, [r4, #0x2c]
    cmp r0, #0x0
    beq L_020c30e0
    cmp r0, #0x1
    beq L_020c3034
    cmp r0, #0x2
    beq L_020c3184
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
L_020c3034:
    ldr r0, =data_02144928
    ldr r1, =data_02144924
    ldr r2, [r0, #0x0]
    ldr r0, =data_02144920
    str r2, [r4, #0x34]
    ldr r1, [r1, #0x0]
    ldr r0, [r0, #0x0]
    rsb r5, r1, #0x0
    rsb r6, r0, #0x0
    bl func_02062164
    mov r2, r0, lsl #0xc
    ldr r3, =0x80010003
    mov r1, r2, lsr #0x1f
    smull r2, ip, r3, r2
    add ip, ip, r0, lsl #0xc
    mov ip, ip, asr #0xe
    add ip, r1, ip
    sub r0, r5, r6
    smull r2, r1, r0, ip
    mov r0, #0x800
    adds r2, r2, r0
    adc r0, r1, #0x0
    mov r1, r2, lsr #0xc
    orr r1, r1, r0, lsl #0x14
    add r3, r6, r1
    ldr r0, =0xb60b60b
    mov r1, #0xb6
    umull r6, r5, r3, r0
    mla r5, r3, r1, r5
    mov r1, r3, asr #0x1f
    mla r5, r1, r0, r5
    mov r2, #0x0
    adds r0, r6, r2
    adc r0, r5, #0x800
    mov r1, r0, asr #0xc
    ldr r0, =data_0214491c
    strh r1, [r4, #0x38]
    ldr r1, [r0, #0x0]
    mov r0, #0x3e8
    str r1, [r4, #0x3c]
    strh r0, [r4, #0x40]
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
L_020c30e0:
    ldr r0, =data_02144928
    ldr r1, =data_02144920
    ldr r2, [r0, #0x0]
    ldr r0, =data_02144924
    str r2, [r4, #0x34]
    ldr r5, [r1, #0x0]
    ldr r6, [r0, #0x0]
    bl func_02062164
    mov r2, r0, lsl #0xc
    ldr r3, =0x80010003
    mov r1, r2, lsr #0x1f
    smull r2, ip, r3, r2
    add ip, ip, r0, lsl #0xc
    mov ip, ip, asr #0xe
    add ip, r1, ip
    sub r0, r5, r6
    smull r2, r1, r0, ip
    mov r0, #0x800
    adds r2, r2, r0
    adc r0, r1, #0x0
    mov r1, r2, lsr #0xc
    orr r1, r1, r0, lsl #0x14
    add r3, r6, r1
    ldr r0, =0xb60b60b
    mov r1, #0xb6
    umull r6, r5, r3, r0
    mla r5, r3, r1, r5
    mov r1, r3, asr #0x1f
    mla r5, r1, r0, r5
    mov r2, #0x0
    adds r0, r6, r2
    adc r0, r5, #0x800
    mov r1, r0, asr #0xc
    ldr r0, =data_0214491c
    strh r1, [r4, #0x38]
    ldr r1, [r0, #0x0]
    mov r0, #0x3e8
    str r1, [r4, #0x3c]
    strh r0, [r4, #0x40]
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
L_020c3184:
    ldr r0, =data_02144918
    ldr r1, =data_0214490c
    ldr r2, [r0, #0x0]
    ldr r0, =data_02144910
    str r2, [r4, #0x34]
    ldr r5, [r1, #0x0]
    ldr r6, [r0, #0x0]
    bl func_02062164
    mov r2, r0, lsl #0xc
    ldr r3, =0x80010003
    mov r1, r2, lsr #0x1f
    smull r2, ip, r3, r2
    add ip, ip, r0, lsl #0xc
    mov ip, ip, asr #0xe
    add ip, r1, ip
    sub r0, r5, r6
    smull r2, r1, r0, ip
    mov r0, #0x800
    adds r2, r2, r0
    adc r0, r1, #0x0
    mov r1, r2, lsr #0xc
    orr r1, r1, r0, lsl #0x14
    add r3, r6, r1
    ldr r0, =0xb60b60b
    mov r1, #0xb6
    umull r6, r5, r3, r0
    mla r5, r3, r1, r5
    mov r1, r3, asr #0x1f
    mla r5, r1, r0, r5
    mov r2, #0x0
    adds r0, r6, r2
    adc r0, r5, #0x800
    mov r1, r0, asr #0xc
    ldr r0, =data_02144908
    strh r1, [r4, #0x38]
    ldr r1, [r0, #0x0]
    mov r0, #0x1f4
    str r1, [r4, #0x3c]
    strh r0, [r4, #0x40]
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
L_020c3228:
    ldrb r0, [r4, #0x2c]
    cmp r0, #0x0
    beq L_020c32f8
    cmp r0, #0x1
    beq L_020c324c
    cmp r0, #0x2
    beq L_020c339c
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
L_020c324c:
    ldr r0, =data_02144904
    ldr r1, =data_02144900
    ldr r2, [r0, #0x0]
    ldr r0, =data_021448fc
    str r2, [r4, #0x34]
    ldr r1, [r1, #0x0]
    ldr r0, [r0, #0x0]
    rsb r5, r1, #0x0
    rsb r6, r0, #0x0
    bl func_02062164
    mov r2, r0, lsl #0xc
    ldr r3, =0x80010003
    mov r1, r2, lsr #0x1f
    smull r2, ip, r3, r2
    add ip, ip, r0, lsl #0xc
    mov ip, ip, asr #0xe
    add ip, r1, ip
    sub r0, r5, r6
    smull r2, r1, r0, ip
    mov r0, #0x800
    adds r2, r2, r0
    adc r0, r1, #0x0
    mov r1, r2, lsr #0xc
    orr r1, r1, r0, lsl #0x14
    add r3, r6, r1
    ldr r0, =0xb60b60b
    mov r1, #0xb6
    umull r6, r5, r3, r0
    mla r5, r3, r1, r5
    mov r1, r3, asr #0x1f
    mla r5, r1, r0, r5
    mov r2, #0x0
    adds r0, r6, r2
    adc r0, r5, #0x800
    mov r1, r0, asr #0xc
    ldr r0, =data_021448f8
    strh r1, [r4, #0x38]
    ldr r1, [r0, #0x0]
    mov r0, #0x3e8
    str r1, [r4, #0x3c]
    strh r0, [r4, #0x40]
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
L_020c32f8:
    ldr r0, =data_02144904
    ldr r1, =data_021448fc
    ldr r2, [r0, #0x0]
    ldr r0, =data_02144900
    str r2, [r4, #0x34]
    ldr r5, [r1, #0x0]
    ldr r6, [r0, #0x0]
    bl func_02062164
    mov r2, r0, lsl #0xc
    ldr r3, =0x80010003
    mov r1, r2, lsr #0x1f
    smull r2, ip, r3, r2
    add ip, ip, r0, lsl #0xc
    mov ip, ip, asr #0xe
    add ip, r1, ip
    sub r0, r5, r6
    smull r2, r1, r0, ip
    mov r0, #0x800
    adds r2, r2, r0
    adc r0, r1, #0x0
    mov r1, r2, lsr #0xc
    orr r1, r1, r0, lsl #0x14
    add r3, r6, r1
    ldr r0, =0xb60b60b
    mov r1, #0xb6
    umull r6, r5, r3, r0
    mla r5, r3, r1, r5
    mov r1, r3, asr #0x1f
    mla r5, r1, r0, r5
    mov r2, #0x0
    adds r0, r6, r2
    adc r0, r5, #0x800
    mov r1, r0, asr #0xc
    ldr r0, =data_021448f8
    strh r1, [r4, #0x38]
    ldr r1, [r0, #0x0]
    mov r0, #0x3e8
    str r1, [r4, #0x3c]
    strh r0, [r4, #0x40]
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
L_020c339c:
    ldr r0, =data_021448f4
    ldr r1, =data_021448e8
    ldr r2, [r0, #0x0]
    ldr r0, =data_021448ec
    str r2, [r4, #0x34]
    ldr r5, [r1, #0x0]
    ldr r6, [r0, #0x0]
    bl func_02062164
    mov r2, r0, lsl #0xc
    ldr r3, =0x80010003
    mov r1, r2, lsr #0x1f
    smull r2, ip, r3, r2
    add ip, ip, r0, lsl #0xc
    mov ip, ip, asr #0xe
    add ip, r1, ip
    sub r0, r5, r6
    smull r2, r1, r0, ip
    mov r0, #0x800
    adds r2, r2, r0
    adc r0, r1, #0x0
    mov r1, r2, lsr #0xc
    orr r1, r1, r0, lsl #0x14
    add r3, r6, r1
    ldr r0, =0xb60b60b
    mov r1, #0xb6
    umull r6, r5, r3, r0
    mov r2, #0x0
    mla r5, r3, r1, r5
    mov r1, r3, asr #0x1f
    mla r5, r1, r0, r5
    adds r0, r6, r2
    adc r0, r5, #0x800
    mov r1, r0, asr #0xc
    ldr r0, =data_0214492c
    strh r1, [r4, #0x38]
    ldr r1, [r0, #0x0]
    mov r0, #0x1f4
    str r1, [r4, #0x3c]
    strh r0, [r4, #0x40]
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
}
// clang-format on
