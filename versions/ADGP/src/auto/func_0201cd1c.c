/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0201cd1c from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0201cd1c.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
typedef signed long long s64;
extern s32 func_02028124(u8 *p);
extern s32 func_02024e40(u8 *p, u32 a, s32 b);
extern s32 func_02024d40(u8 *p, u32 a, u32 b, s32 c);
extern void func_0201d1f0(u8 *p);
extern void func_02035c98(u8 *p, u32 n);
extern s32 func_0203567c(u8 *p);
extern void func_0202fcc0(u8 *p);
void func_0201cd1c(u8 *param_1) {
    s32 uVar1;
    s32 iVar2;
    uVar1 = func_02028124(param_1);
    iVar2 = func_02024e40(param_1, 24, ((s32) (((s64) (uVar1) * (85) + 0x800) >> 12)));
    if (iVar2 == 0) {
        uVar1 = func_02028124(param_1);
        func_02024d40(param_1, 24, 37, ((s32) (((s64) (uVar1) * (126) + 0x800) >> 12)));
    }
    func_0201d1f0(param_1);
    func_02035c98(param_1, 1);
    iVar2 = func_0203567c(param_1);
    if (iVar2 != 0) {
        func_0202fcc0(param_1);
        return;
    }
}
