/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0209eeec from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0209eeec.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef signed short s16;
typedef signed int s32;
extern u8 data_02153618[];
extern u8 data_0215362c[];
extern u8 data_02153508[];
extern void func_02070608(u32 a, u32 b, u32 c);
extern void func_020981b8(void);
extern void func_02072724(u32 a, s32 b);
extern void func_020981ec(u32 a);
extern void func_020982b8(u32 a);
extern void func_02072ab0(u8 *p, u32 a);
extern void func_02070528(u8 *p, u32 a, u32 b);
extern u64 func_0205de3c(u32 a, u32 b);
u32 func_0209c27c(u32 param_1, s32 param_2) {
    s32 r8;
    u8 *p5;
    u8 *p4;

    p5 = data_0215362c;
    p4 = data_02153618;
    if (param_1 == 0x1d || param_1 == 0x1e) {
        goto COMMON;
    }
    if (param_1 != 0x1f) {
        goto OTHER;
    }
    if (*(s32 *) (p4 + 0x10) == 0) {
        return 0;
    }
    func_02070608(0x13, 0x40, 0);
    *(s32 *) (p4 + 0x10) = 0;
COMMON:
    r8 = *(s32 *) (data_02153508 + 4);
    if (*(u16 *) (data_02153508 + 24) != 0x18) {
        func_020981b8();
    }
    func_02072724(param_1, r8);
    goto LAB;
OTHER:
    r8 = *(s32 *) data_02153508;
    func_020981ec(3);
    func_02072724(param_1, r8);
    func_020982b8(4);
LAB:
    func_02072ab0(p4, param_1);
    func_02070528(p4, param_2, 0);
    *(s32 *) (p4 + 0xc) = 1;
    if (*(s32 *) p5 != 0) {
        u64 uVar4 = func_0205de3c(*(s16 *) (p5 + 12), *(s32 *) (p4 + 4));
        func_02070528(p5, (u32) uVar4, 0);
    }
    return 1;
}
