/* Metrowerks runtime: int and unsigned to float; the two entries share their tail.
 * ASM: hand-written assembly in the original, same instructions as in
 * github.com/sturmds/advance-wars-dual-strike-decomp (CC0) src/sdk/runtime/fflt.c, ffltu.c */
extern void func_0208df40();
extern void func_02093150();
void lbl_0208cc44(void);
void lbl_0208cc4c(void);
void lbl_0208cc58(void);
void lbl_0208cc64(void);
void lbl_0208cc78(void);
// clang-format off
asm void _ffltu(void) {
    cmp r0, #0
    bxeq lr
    mov r3, #158
    bmi L_0208cb68
    clz r12, r0
    movs r0, r0, lsl r12
    sub r3, r3, r12
L_0208cb68:
    ands r2, r0, #255
    add r0, r0, r0
    mov r0, r0, lsr #9
    orr r0, r0, r3, lsl #23
    bxeq lr
    stmfd sp!, {r0, r2, r3, r12, lr}
    bl func_02093150
    mov r1, r0
    ldmfd sp!, {r0, r2, r3, r12, lr}
    ldr r3, [r1]
    tst r3, #4096
    bne lbl_0208cc64
    orr r3, r3, #16
    str r3, [r1]
    tst r3, #8388608
    bxne lr
    tst r3, #4194304
    bne lbl_0208cc44
    tst r2, #128
    bxeq lr
    ands r1, r2, #127
    andeqs r1, r0, #1
    addne r0, r0, #1
    bx lr
}

asm void _fflt(void) {
    ands r2, r0, #-2147483648
    rsbmi r0, r0, #0
    cmp r0, #0
    bxeq lr
    clz r3, r0
    movs r0, r0, lsl r3
    rsb r3, r3, #158
    ands r1, r0, #255
    add r0, r0, r0
    orr r0, r2, r0, lsr #9
    orr r0, r0, r3, lsl #23
    bxeq lr
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl func_02093150
    mov r12, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr r3, [r12]
    tst r3, #4096
    bne lbl_0208cc78
    orr r3, r3, #16
    str r3, [r12]
    tst r3, #8388608
    bne lbl_0208cc4c
    tst r3, #4194304
    bne lbl_0208cc58
    tst r1, #128
    bxeq lr
    ands r3, r1, #127
    andeqs r3, r0, #1
    addne r0, r0, #1
    bx lr
}

asm void lbl_0208cc44(void) {
    add r0, r0, #1
    bx lr
}

asm void lbl_0208cc4c(void) {
    tst r3, #4194304
    addeq r0, r0, r2, lsr #31
    bx lr
}

asm void lbl_0208cc58(void) {
    cmp r2, #0
    addpl r0, r0, #1
    bx lr
}

asm void lbl_0208cc64(void) {
    stmfd sp!, {lr}
    ldr r1, [pc, #28]
    bl func_0208df40
    ldmfd sp!, {lr}
    bx lr
}

asm void lbl_0208cc78(void) {
    stmfd sp!, {lr}
    ldr r1, [pc, #12]
    bl func_0208df40
    ldmfd sp!, {lr}
    bx lr
    dcd 0x40000308
    dcd 0x40000208
}
// clang-format on
