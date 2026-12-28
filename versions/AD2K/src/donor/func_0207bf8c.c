/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020a6290 from https://github.com/sturmds/advance-wars-dual-strike-decomp src/sdk/os/func_020a6290.c (license: CC0-1.0),
 * reused by tools/donor_match.py */
extern void func_0207bfa0(void);
extern void func_0207c030(void);
// clang-format off
asm void func_0207bf8c(void)
{
    stmdb sp!, {lr}
    bl func_0207bfa0
    bl func_0207c030
    ldmia sp!, {lr}
    bx lr
}
// clang-format on
