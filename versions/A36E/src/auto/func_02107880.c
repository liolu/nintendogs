/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0210a590 from projets/nintendogs-shiba-friends/src/donor/func_0210a590.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef signed int s32;
extern u8 *data_021538d8;
extern u8 *data_02154ae8;
extern s32 data_02149078;
extern s32 data_02149080;
extern s32 data_0214907c;
extern s32 func_0204486c(s32 a);
extern void func_02105724(s32 a, s32 *b, s32 c);
extern void func_020a82c4(s32 a, s32 *b, s32 *c);
extern void func_02107da4(s32 a, s32 *b, s32 *c);
extern void func_02107bb8(s32 a);
extern void func_021079e8(s32 a);
extern void func_02106d9c(s32 a, s32 *b, s32 c, s32 d, s32 e, s32 *f);
extern void func_02119fb4(u8 *a, s32 b, s32 *c);
extern void func_02119fac(u8 *a, s32 b);
extern s32 func_0206768c(s32 *a);
extern void func_0209a84c(s32 *a, s32 b, s32 c);
extern void func_0210d22c(s32 a);
extern void func_02044724(void);
void func_02107880(s32 param_1) {
    s32 iVar1;
    u8 *iVar2;
    s32 aiStack_38[3];
    s32 aiStack_2c[3];
    s32 aiStack_20[4];

    iVar1 = func_0204486c((s32) * (s16 *) (param_1 + 156));
    iVar2 = *(u8 **) (param_1 + 0x214);
    func_02105724(param_1, aiStack_2c, 0x8000);
    func_020a82c4(iVar1, aiStack_38, aiStack_2c);
    if (*(s32 *) (iVar2 + 0x1c) == 0) {
        func_02107da4(param_1, aiStack_38, (s32 *) 0);
    } else {
        func_02107da4(param_1, (s32 *) 0, aiStack_38);
    }
    func_02107bb8(param_1);
    func_021079e8(param_1);
    if (((*(u16 *) (data_021538d8 + 0x84) & 1) != 0) && (*(s32 *) (data_02154ae8 + 0x24) == 0)) {
        return;
    }
    func_02106d9c(iVar1, aiStack_38, data_02149080, data_0214907c, data_02149078, aiStack_20);
    if (*(s32 *) (iVar2 + 0x1c) == 0) {
        func_02119fb4(iVar2, 0, aiStack_20);
        func_02119fac(iVar2, 0);
    } else {
        func_02119fb4(iVar2, 3, aiStack_20);
        func_02119fac(iVar2, 1);
    }
    iVar1 = func_0206768c(aiStack_20);
    func_0209a84c((s32 *) (param_1 + 400), 4, iVar1);
    func_0210d22c(param_1);
    func_02044724();
}
