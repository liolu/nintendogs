/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0210a590 from projets/nintendogs-shiba-friends/src/donor/func_0210a590.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef signed int s32;
extern u8 *data_0215a064;
extern u8 *data_021555f8;
extern s32 data_0213e9e4;
extern s32 data_0213e9ec;
extern s32 data_0213e9e8;
extern s32 func_02044980(s32 a);
extern void func_020a80bc(s32 a, s32 *b, s32 c);
extern void func_02114658(s32 a, s32 *b, s32 *c);
extern void func_020aa73c(s32 a, s32 *b, s32 *c);
extern void func_020aa550(s32 a);
extern void func_020aa380(s32 a);
extern void func_020a9734(s32 a, s32 *b, s32 c, s32 d, s32 e, s32 *f);
extern void func_020bd018(u8 *a, s32 b, s32 *c);
extern void func_020bd010(u8 *a, s32 b);
extern s32 func_02068038(s32 *a);
extern void func_0208b948(s32 *a, s32 b, s32 c);
extern void func_020afbc4(s32 a);
extern void func_02044838(void);
void func_020aa218(s32 param_1) {
    s32 iVar1;
    u8 *iVar2;
    s32 aiStack_38[3];
    s32 aiStack_2c[3];
    s32 aiStack_20[4];

    iVar1 = func_02044980((s32) * (s16 *) (param_1 + 156));
    iVar2 = *(u8 **) (param_1 + 0x214);
    func_020a80bc(param_1, aiStack_2c, 0x8000);
    func_02114658(iVar1, aiStack_38, aiStack_2c);
    if (*(s32 *) (iVar2 + 0x1c) == 0) {
        func_020aa73c(param_1, aiStack_38, (s32 *) 0);
    } else {
        func_020aa73c(param_1, (s32 *) 0, aiStack_38);
    }
    func_020aa550(param_1);
    func_020aa380(param_1);
    if (((*(u16 *) (data_0215a064 + 0x84) & 1) != 0) && (*(s32 *) (data_021555f8 + 0x24) == 0)) {
        return;
    }
    func_020a9734(iVar1, aiStack_38, data_0213e9ec, data_0213e9e8, data_0213e9e4, aiStack_20);
    if (*(s32 *) (iVar2 + 0x1c) == 0) {
        func_020bd018(iVar2, 0, aiStack_20);
        func_020bd010(iVar2, 0);
    } else {
        func_020bd018(iVar2, 3, aiStack_20);
        func_020bd010(iVar2, 1);
    }
    iVar1 = func_02068038(aiStack_20);
    func_0208b948((s32 *) (param_1 + 400), 4, iVar1);
    func_020afbc4(param_1);
    func_02044838();
}
