/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0204b77c from projets/nintendogs-shiba-friends/src/donor/func_0204b77c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
typedef signed long long s64;
extern s32 func_02036178(u8 *p);
extern u32 func_02028114(u8 *p);
extern void func_0202507c(u8 *p, s32 a, s32 b, u32 c);
extern void func_02039028(u8 *p);
extern void func_02027644(s32 a, u32 *b);
extern void func_02037050(u8 *p, s32 v);
extern void func_0204ba54(u8 *p, s32 a, s32 b);
void func_0204b77c(u8 *param_1) {
    s32 iVar1;
    u32 uVar2;

    iVar1 = func_02036178(param_1);
    uVar2 = func_02028114(param_1);
    func_0202507c(param_1, 0x10, 0x26, (u32) (((s64) (s32) uVar2 * 279 + 0x800) >> 12));
    if (iVar1 != 0) {
        func_02039028(param_1);
        func_02027644(iVar1, (u32 *) (param_1 + 0x278));
        func_02037050(param_1, 0x300);
    }
    func_0204ba54(param_1, iVar1, 1);
}
