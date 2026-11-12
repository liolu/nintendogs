/* func_020eaf88 from projets/nintendogs-dachshund/src/auto/func_020eaf88.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern void func_020038b8();
extern void func_0205f050();
extern void func_02073e10();
extern void func_02073e80();
extern void func_02073ed0();
extern void func_0207e5f0();
extern void func_0209c64c();
extern void func_020bdd88();
extern char data_02144bf8[];
extern char data_02144c08[];
extern char data_02144c18[];
extern char data_02144c2c[];
extern char data_02144c3c[];
extern char data_02144c50[];
extern char data_02144c64[];
extern char func_020ea890[];
extern char func_020ea8a4[];
extern char func_020ea930[];
extern char func_020ea984[];
extern char func_020eaf48[];
extern char func_020eaf84[];
// clang-format off
asm void func_020eaf88(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0x44
    mov r4, r1
    mov r1, #0x4f
    mov r5, r0
    bl func_020bdd88
    ldr r0, =func_020eaf48
    ldr r1, =func_020ea984
    str r0, [r5, #0x1f4]
    str r1, [r5, #0x1f8]
    ldr r0, =func_020eaf84
    ldr r1, =func_020ea930
    str r0, [r5, #0x1f0]
    str r1, [r5, #0x20c]
    ldr r0, =func_020ea8a4
    ldr r1, =func_020ea890
    str r0, [r5, #0x208]
    str r1, [r5, #0x204]
    mov r0, r4
    mov r1, #0x2bc
    bl func_020038b8
    str r0, [r5, #0x214]
    ldr r3, [r5, #0x1ec]
    ldr r2, =data_02144bf8
    add r0, sp, #0x0
    mov r1, #0x40
    ldr r4, [r5, #0x214]
    bl func_0205f050
    add r0, sp, #0x0
    bl func_0207e5f0
    str r0, [r4, #0xc]
    ldr r2, =data_02144c08
    ldr r3, [r5, #0x1ec]
    add r0, sp, #0x0
    mov r1, #0x40
    bl func_0205f050
    add r0, sp, #0x0
    bl func_0207e5f0
    str r0, [r4, #0x10]
    ldr r2, =data_02144c18
    ldr r3, [r5, #0x1ec]
    add r0, sp, #0x0
    mov r1, #0x40
    bl func_0205f050
    add r0, sp, #0x0
    bl func_0207e5f0
    str r0, [r4, #0x14]
    ldr r2, =data_02144c2c
    ldr r3, [r5, #0x1ec]
    add r0, sp, #0x0
    mov r1, #0x40
    bl func_0205f050
    add r0, sp, #0x0
    bl func_0207e5f0
    str r0, [r4, #0x18]
    ldr r2, =data_02144c3c
    ldr r3, [r5, #0x1ec]
    add r0, sp, #0x0
    mov r1, #0x40
    bl func_0205f050
    add r0, sp, #0x0
    bl func_0207e5f0
    str r0, [r4, #0x1c]
    ldr r2, =data_02144c50
    ldr r3, [r5, #0x1ec]
    add r0, sp, #0x0
    mov r1, #0x40
    bl func_0205f050
    add r0, sp, #0x0
    bl func_0207e5f0
    str r0, [r4, #0x20]
    ldr r3, [r5, #0x1ec]
    ldr r2, =data_02144c64
    add r0, sp, #0x0
    mov r1, #0x40
    bl func_0205f050
    add r0, sp, #0x0
    bl func_0207e5f0
    str r0, [r4, #0x24]
    ldr r0, [r4, #0x18]
    add r1, r4, #0x28
    bl func_02073e80
    ldr r0, [r4, #0x1c]
    add r1, r4, #0x2c
    bl func_02073e10
    ldr r0, [r4, #0x20]
    add r1, r4, #0x30
    bl func_02073e80
    ldr r0, [r4, #0x24]
    add r1, r4, #0x34
    bl func_02073ed0
    mov r3, #0x0
    mov r0, r3
    mov r2, #0x1
L_020fcda8:
    add r1, r4, r3, lsl #0x4
    str r2, [r1, #0x38]
    strh r0, [r1, #0x3e]
    strh r0, [r1, #0x40]
    strh r0, [r1, #0x42]
    strh r0, [r1, #0x44]
    add r3, r3, #0x1
    strh r2, [r1, #0x3c]
    cmp r3, #0x28
    blt L_020fcda8
    str r0, [r4, #0x2b8]
    str r0, [r4, #0x0]
    ldr r0, [r4, #0x0]
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    bl func_0209c64c
    add r1, r4, #0x8
    mvn r0, #0x0
    swpb r0, r0, [r1]
    add sp, sp, #0x44
    ldmfd sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
