/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0209eeec from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0209eeec.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef signed short s16;
typedef signed int s32;
extern u8 data_02158fe8[];
extern u8 data_02158ffc[];
extern u8 data_02158ed8[];
extern void func_020712fc(u32 a, u32 b, u32 c);
extern void func_0209ad68(void);
extern void func_02073444(u32 a, s32 b);
extern void func_0209ad9c(u32 a);
extern void func_0209ae68(u32 a);
extern void func_020737d0(u8 *p, u32 a);
extern void func_02071260(u8 *p, u32 a, u32 b);
extern u64 func_0205e270(u32 a, u32 b);
u32 func_0209efec(u32 param_1, s32 param_2) {
    s32 r8;
    u8 *p5;
    u8 *p4;

    p5 = data_02158ffc;
    p4 = data_02158fe8;
    if (param_1 == 0x1d || param_1 == 0x1e) {
        goto COMMON;
    }
    if (param_1 != 0x1f) {
        goto OTHER;
    }
    if (*(s32 *) (p4 + 0x10) == 0) {
        return 0;
    }
    func_020712fc(0x13, 0x40, 0);
    *(s32 *) (p4 + 0x10) = 0;
COMMON:
    r8 = *(s32 *) (data_02158ed8 + 4);
    if (*(u16 *) (data_02158ed8 + 24) != 0x18) {
        func_0209ad68();
    }
    func_02073444(param_1, r8);
    goto LAB;
OTHER:
    r8 = *(s32 *) data_02158ed8;
    func_0209ad9c(3);
    func_02073444(param_1, r8);
    func_0209ae68(4);
LAB:
    func_020737d0(p4, param_1);
    func_02071260(p4, param_2, 0);
    *(s32 *) (p4 + 0xc) = 1;
    if (*(s32 *) p5 != 0) {
        u64 uVar4 = func_0205e270(*(s16 *) (p5 + 12), *(s32 *) (p4 + 4));
        func_02071260(p5, (u32) uVar4, 0);
    }
    return 1;
}
