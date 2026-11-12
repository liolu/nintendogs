/* func_020dafc0 from projets/nintendogs-dachshund/src/auto/func_020dafc0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern void func_020038b8();
extern void func_0205f050();
extern void func_02078c64();
extern void func_0207e5f0();
extern void func_020bdd88();
extern void func_0208e220();
extern void func_0208e448();
extern void func_0208f7bc();
extern void func_0208f804();
extern void func_020f12b8();
extern void func_020f135c();
extern char data_02144950[];
extern char data_02144960[];
extern char func_020da90c[];
extern char func_020dae3c[];
extern char func_020dafb4[];
// clang-format off
asm void func_020dafc0(void) {
    stmfd sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x80
    mov r6, r1
    mov r1, #0x4d
    mov r4, r0
    bl func_020bdd88
    ldr r1, =func_020dae3c
    ldr r0, =func_020da90c
    str r1, [r4, #0x1f4]
    str r0, [r4, #0x1f8]
    ldr r1, =func_020dafb4
    mov r0, r6
    str r1, [r4, #0x1f0]
    mov r1, #0x8
    bl func_020038b8
    str r0, [r4, #0x214]
    ldr r5, [r4, #0x214]
    mov r0, #0x1f
    bl func_020f135c
    str r0, [r5, #0x0]
    mov r0, #0x1f
    mov r1, r4
    bl func_020f12b8
    mov r0, r4
    mov r1, r6
    mov r2, #0x1
    bl func_0208f804
    ldr r2, =data_02144950
    ldr r3, [r4, #0x1ec]
    add r0, sp, #0x0
    mov r1, #0x40
    bl func_0205f050
    add r0, sp, #0x0
    bl func_0207e5f0
    mov r1, #0x0
    bl func_02078c64
    ldr r5, [r4, #0x74]
    mov r1, r0
    mov r0, r5
    bl func_0208e448
    mov r3, #0x0
    add r2, r5, #0x14
    swpb r0, r3, [r2]
    mov r1, r6
    str r3, [r5, #0x1c]
    mov r0, r4
    str r3, [r5, #0x20]
    mov r2, #0x1
    bl func_0208f7bc
    ldr r2, =data_02144960
    ldr r3, [r4, #0x1ec]
    add r0, sp, #0x40
    mov r1, #0x40
    bl func_0205f050
    add r0, sp, #0x40
    bl func_0207e5f0
    mov r1, #0x0
    bl func_02078c64
    ldr r4, [r4, #0x7c]
    mov r1, r0
    mov r0, r4
    bl func_0208e220
    mov r1, #0x0
    swpb r0, r1, [r4]
    str r1, [r4, #0x8]
    str r1, [r4, #0xc]
    add sp, sp, #0x80
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
}
// clang-format on
