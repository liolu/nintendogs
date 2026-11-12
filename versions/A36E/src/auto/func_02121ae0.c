/* func_02121ae0 from projets/nintendogs-dachshund/src/auto/func_02121ae0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern void func_020038a8();
extern void func_0205ebd4();
extern void func_02077eb0();
extern void func_0207d86c();
extern void func_02104f8c();
extern void func_0208bb80();
extern void func_0208bda8();
extern void func_0208d11c();
extern void func_0208d164();
extern void func_020ceb3c();
extern void func_020cebe0();
extern char data_0214aa14[];
extern char data_0214aa24[];
extern char func_0212142c[];
extern char func_0212195c[];
extern char func_02121ad4[];
// clang-format off
asm void func_02121ae0(void) {
    stmfd sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x80
    mov r6, r1
    mov r1, #0x4d
    mov r4, r0
    bl func_02104f8c
    ldr r1, =func_0212195c
    ldr r0, =func_0212142c
    str r1, [r4, #0x1f4]
    str r0, [r4, #0x1f8]
    ldr r1, =func_02121ad4
    mov r0, r6
    str r1, [r4, #0x1f0]
    mov r1, #0x8
    bl func_020038a8
    str r0, [r4, #0x214]
    ldr r5, [r4, #0x214]
    mov r0, #0x1f
    bl func_020cebe0
    str r0, [r5, #0x0]
    mov r0, #0x1f
    mov r1, r4
    bl func_020ceb3c
    mov r0, r4
    mov r1, r6
    mov r2, #0x1
    bl func_0208d164
    ldr r2, =data_0214aa14
    ldr r3, [r4, #0x1ec]
    add r0, sp, #0x0
    mov r1, #0x40
    bl func_0205ebd4
    add r0, sp, #0x0
    bl func_0207d86c
    mov r1, #0x0
    bl func_02077eb0
    ldr r5, [r4, #0x74]
    mov r1, r0
    mov r0, r5
    bl func_0208bda8
    mov r3, #0x0
    add r2, r5, #0x14
    swpb r0, r3, [r2]
    mov r1, r6
    str r3, [r5, #0x1c]
    mov r0, r4
    str r3, [r5, #0x20]
    mov r2, #0x1
    bl func_0208d11c
    ldr r2, =data_0214aa24
    ldr r3, [r4, #0x1ec]
    add r0, sp, #0x40
    mov r1, #0x40
    bl func_0205ebd4
    add r0, sp, #0x40
    bl func_0207d86c
    mov r1, #0x0
    bl func_02077eb0
    ldr r4, [r4, #0x7c]
    mov r1, r0
    mov r0, r4
    bl func_0208bb80
    mov r1, #0x0
    swpb r0, r1, [r4]
    str r1, [r4, #0x8]
    str r1, [r4, #0xc]
    add sp, sp, #0x80
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
}
// clang-format on
