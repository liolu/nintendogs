/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0210a590 from projets/nintendogs-shiba-friends/src/donor/func_0210a590.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef signed int s32;
extern u8 *data_021592a8;
extern u8 *data_021592cc;
extern s32 data_0214289c;
extern s32 data_021428a4;
extern s32 data_021428a0;
extern s32 func_02044ca0(s32 a);
extern void func_020be520(s32 a, s32 *b, s32 c);
extern void func_020ab19c(s32 a, s32 *b, s32 *c);
extern void func_020c0ba0(s32 a, s32 *b, s32 *c);
extern void func_020c09b4(s32 a);
extern void func_020c07e4(s32 a);
extern void func_020bfb98(s32 a, s32 *b, s32 c, s32 d, s32 e, s32 *f);
extern void func_020d347c(u8 *a, s32 b, s32 *c);
extern void func_020d3474(u8 *a, s32 b);
extern s32 func_02068420(s32 *a);
extern void func_0209d4fc(s32 *a, s32 b, s32 c);
extern void func_020c6028(s32 a);
extern void func_02044b58(void);
void func_020c067c(s32 param_1) {
    s32 iVar1;
    u8 *iVar2;
    s32 aiStack_38[3];
    s32 aiStack_2c[3];
    s32 aiStack_20[4];

    iVar1 = func_02044ca0((s32) * (s16 *) (param_1 + 156));
    iVar2 = *(u8 **) (param_1 + 0x214);
    func_020be520(param_1, aiStack_2c, 0x8000);
    func_020ab19c(iVar1, aiStack_38, aiStack_2c);
    if (*(s32 *) (iVar2 + 0x1c) == 0) {
        func_020c0ba0(param_1, aiStack_38, (s32 *) 0);
    } else {
        func_020c0ba0(param_1, (s32 *) 0, aiStack_38);
    }
    func_020c09b4(param_1);
    func_020c07e4(param_1);
    if (((*(u16 *) (data_021592a8 + 0x84) & 1) != 0) && (*(s32 *) (data_021592cc + 0x24) == 0)) {
        return;
    }
    func_020bfb98(iVar1, aiStack_38, data_021428a4, data_021428a0, data_0214289c, aiStack_20);
    if (*(s32 *) (iVar2 + 0x1c) == 0) {
        func_020d347c(iVar2, 0, aiStack_20);
        func_020d3474(iVar2, 0);
    } else {
        func_020d347c(iVar2, 3, aiStack_20);
        func_020d3474(iVar2, 1);
    }
    iVar1 = func_02068420(aiStack_20);
    func_0209d4fc((s32 *) (param_1 + 400), 4, iVar1);
    func_020c6028(param_1);
    func_02044b58();
}
