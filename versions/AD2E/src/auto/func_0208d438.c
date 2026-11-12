/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0209eeec from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0209eeec.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef signed short s16;
typedef signed int s32;
extern u8 data_0215433c[];
extern u8 data_02154350[];
extern u8 data_0215422c[];
extern void func_02070f18(u32 a, u32 b, u32 c);
extern void func_02089248(void);
extern void func_02073034(u32 a, s32 b);
extern void func_0208927c(u32 a);
extern void func_02089348(u32 a);
extern void func_020733c0(u8 *p, u32 a);
extern void func_02070e7c(u8 *p, u32 a, u32 b);
extern u64 func_0205df50(u32 a, u32 b);
u32 func_0208d438(u32 param_1, s32 param_2) {
    s32 r8;
    u8 *p5;
    u8 *p4;

    p5 = data_02154350;
    p4 = data_0215433c;
    if (param_1 == 0x1d || param_1 == 0x1e) {
        goto COMMON;
    }
    if (param_1 != 0x1f) {
        goto OTHER;
    }
    if (*(s32 *) (p4 + 0x10) == 0) {
        return 0;
    }
    func_02070f18(0x13, 0x40, 0);
    *(s32 *) (p4 + 0x10) = 0;
COMMON:
    r8 = *(s32 *) (data_0215422c + 4);
    if (*(u16 *) (data_0215422c + 24) != 0x18) {
        func_02089248();
    }
    func_02073034(param_1, r8);
    goto LAB;
OTHER:
    r8 = *(s32 *) data_0215422c;
    func_0208927c(3);
    func_02073034(param_1, r8);
    func_02089348(4);
LAB:
    func_020733c0(p4, param_1);
    func_02070e7c(p4, param_2, 0);
    *(s32 *) (p4 + 0xc) = 1;
    if (*(s32 *) p5 != 0) {
        u64 uVar4 = func_0205df50(*(s16 *) (p5 + 12), *(s32 *) (p4 + 4));
        func_02070e7c(p5, (u32) uVar4, 0);
    }
    return 1;
}
