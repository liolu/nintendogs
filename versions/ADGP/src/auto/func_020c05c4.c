/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0210a4d8 from projets/nintendogs-shiba-friends/src/donor/func_0210a4d8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern s32 func_01ffdb08(s32 a);
extern void func_020beef8(u8 *p, s32 *a);
extern void func_020c0ba0(u8 *p, s32 *a, s32 *b);
extern void func_020c09b4(u8 *p);
extern void func_020c07e4(u8 *p);
extern s32 func_020341e4(s32 a);
extern s32 func_020341d8(s32 a);
extern u32 func_020c6028(u8 *p);
extern u32 func_020c5f64(u8 *p);
u32 func_020c05c4(u8 *param_1) {
    s32 aiStack_20[4];
    u8 *iv4;
    s32 iVar2;
    u32 uVar3;

    iv4   = *(u8 **) (param_1 + 0x214);
    iVar2 = func_01ffdb08(*(s16 *) (param_1 + 0x98));
    func_020beef8(param_1, aiStack_20);
    if (*(s32 *) (iv4 + 0x1c) == 0) {
        func_020c0ba0(param_1, 0, aiStack_20);
    } else {
        func_020c0ba0(param_1, aiStack_20, 0);
    }
    func_020c09b4(param_1);
    func_020c07e4(param_1);
    uVar3 = func_020341e4(iVar2);
    if (uVar3 != 0) {
        return uVar3;
    }
    uVar3 = func_020341d8(iVar2);
    if (uVar3 != 0) {
        return func_020c5f64(param_1);
    }
    return func_020c6028(param_1);
}
