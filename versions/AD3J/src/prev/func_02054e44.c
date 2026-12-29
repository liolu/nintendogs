/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0204bbb0 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0204bbb0.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
typedef signed long long s64;
extern s32 func_0203fa18(u8 *p);
extern u32 func_02031a64(u8 *p);
extern void func_0202e9ac(u8 *p, s32 a, s32 b, u32 c);
extern void func_02042870(u8 *p);
extern void func_02030f94(s32 a, u32 *b);
extern void func_02040934(u8 *p, s32 v);
extern void func_02055120(u8 *p, s32 a, s32 b);
void func_02054e44(u8 *param_1) {
    s32 iVar1;
    u32 uVar2;

    iVar1 = func_0203fa18(param_1);
    uVar2 = func_02031a64(param_1);
    func_0202e9ac(param_1, 0x10, 0x26, (u32) (((s64) (s32) uVar2 * 279 + 0x800) >> 12));
    if (iVar1 != 0) {
        func_02042870(param_1);
        func_02030f94(iVar1, (u32 *) (param_1 + 0x278));
        func_02040934(param_1, 0x300);
    }
    func_02055120(param_1, iVar1, 1);
}
