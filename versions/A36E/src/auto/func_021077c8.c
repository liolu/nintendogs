/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0210a4d8 from projets/nintendogs-shiba-friends/src/donor/func_0210a4d8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern s32 func_01ffdb08(s32 a);
extern void func_021060fc(u8 *p, s32 *a);
extern void func_02107da4(u8 *p, s32 *a, s32 *b);
extern void func_02107bb8(u8 *p);
extern void func_021079e8(u8 *p);
extern s32 func_02033de4(s32 a);
extern s32 func_02033dd8(s32 a);
extern u32 func_0210d22c(u8 *p);
extern u32 func_0210d168(u8 *p);
u32 func_021077c8(u8 *param_1) {
    s32 aiStack_20[4];
    u8 *iv4;
    s32 iVar2;
    u32 uVar3;

    iv4   = *(u8 **) (param_1 + 0x214);
    iVar2 = func_01ffdb08(*(s16 *) (param_1 + 0x98));
    func_021060fc(param_1, aiStack_20);
    if (*(s32 *) (iv4 + 0x1c) == 0) {
        func_02107da4(param_1, 0, aiStack_20);
    } else {
        func_02107da4(param_1, aiStack_20, 0);
    }
    func_02107bb8(param_1);
    func_021079e8(param_1);
    uVar3 = func_02033de4(iVar2);
    if (uVar3 != 0) {
        return uVar3;
    }
    uVar3 = func_02033dd8(iVar2);
    if (uVar3 != 0) {
        return func_0210d168(param_1);
    }
    return func_0210d22c(param_1);
}
