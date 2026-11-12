/* func_020bcaa4 from projets/nintendogs-dachshund/src/auto/func_020bcaa4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern void func_020bd588();
extern char data_0213f2b0[];
extern char data_02153908[];
extern char data_02153920[];
extern char data_02153924[];
extern char data_02153944[];
extern char data_02153954[];
extern char data_02153958[];
extern char data_0215396c[];
extern char data_0215397c[];
// clang-format off
asm void func_020bcaa4(void) {
    stmfd sp!, {lr}
    sub sp, sp, #0x4
    ldr r0, =data_02153958
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    bne L_02096ae0
    ldr r0, =data_02153954
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    bne L_02096ab0
    bl func_020bd588
    ldr r1, =data_02153944
    mov r2, #0x0
    ldr r0, =data_02153954
    str r2, [r1, #0x0]
    str r2, [r0, #0x0]
    b L_02096ae0
L_02096ab0:
    ldr r2, =data_0215397c
    ldr r1, =data_02153908
    mov r0, #0x2
    swpb r0, r0, [r1]
    ldr ip, [r2, #0x0]
    ldr r2, =data_02153924
    ldr r1, =data_02153920
    mov r3, #0x0
    ldr r0, =data_0215396c
    str ip, [r2, #0x0]
    strh r3, [r1, #0x0]
    str r3, [r0, #0x0]
L_02096ae0:
    ldr r0, =data_0213f2b0
    mvn r1, #0x6
    str r1, [r0, #0x0]
    add sp, sp, #0x4
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
