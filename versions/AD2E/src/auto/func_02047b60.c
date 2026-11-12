/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02047b60 from projets/nintendogs-shiba-friends/src/donor/func_02047b60.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
typedef signed long long s64;
extern u32 func_02028114(u8 *p);
extern s32 func_02024e30(u8 *p, s32 a, s32 b);
extern void func_02024d30(u8 *p, s32 a, s32 b, s32 c);
extern void func_020485c4(u8 *p, s32 a);
void func_02047b60(u8 *param_1) {
    u32 uVar1;
    s32 iVar2;

    uVar1 = func_02028114(param_1);
    iVar2 = func_02024e30(param_1, 0x16, -(s32) (u32) (((s64) (s32) uVar1 * 93 + 0x800) >> 12));
    if (iVar2 == 0) {
        uVar1 = func_02028114(param_1);
        func_02024d30(param_1, 0x17, 0x2c, -(s32) (u32) (((s64) (s32) uVar1 * 186 + 0x800) >> 12));
    }
    func_020485c4(param_1, 8);
}
