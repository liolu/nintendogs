/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0210aab4 from projets/nintendogs-shiba-friends/src/donor/func_0210aab4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern s32 data_0213e9d8;
extern s32 data_0213e9d4;
extern s32 data_0213e9f8;
extern s32 data_0213e9f0;
extern s32 data_0213e9fc;
extern void func_020bcfb0(u8 *p, s32 a);
extern void func_020bcfc0(u8 *p, s32 a, u32 *b);
extern void func_020bd010(u8 *p, s32 a);
extern void func_020bcf5c(u8 *p);
extern void func_020bccdc(u8 *p, s32 a, s32 b);
extern s32 func_020bcbb4(u8 *p, s32 a, s32 b);
extern void func_020bd030(u8 *p, s32 a, s32 *b);
extern s32 func_02068038(s32 *a);
extern void func_0208b948(u8 *p, s32 a, s32 b);
extern u16 func_020b1d6c(u32 a, u32 b);
extern s32 func_020bcaf0(u8 *p, s32 a, s32 b);
extern void func_020bcdf0(u8 *p, s32 a);
extern void func_020bc580(u8 *p);
extern void func_020bd064(u8 *p, s32 a, u32 *b);
void func_020aa73c(u8 *param_1, u32 *param_2, u32 *param_3) {
    u8 *piVar1;
    s32 iVar2;
    s16 i;
    s32 aiStack_30[3];
    s32 aiStack_24[3];

    piVar1 = *(u8 **) (param_1 + 0x214);
    i      = 0;
    do {
        func_020bcfb0(piVar1, i);
        i = (s16) (i + 1);
    } while (i < 4);
    if (param_2 != 0 && param_3 != 0) {
        func_020bcfc0(piVar1, 0, param_2);
        func_020bcfc0(piVar1, 3, param_3);
        func_020bd010(piVar1, 2);
    } else if (param_2 != 0) {
        func_020bcfc0(piVar1, 0, param_2);
        func_020bd010(piVar1, 0);
    } else {
        if (param_3 != 0) {
            func_020bcfc0(piVar1, 3, param_3);
            func_020bd010(piVar1, 1);
        }
    }
    func_020bcf5c(piVar1);
    func_020bccdc(piVar1, data_0213e9d8, data_0213e9d4);
    iVar2 = func_020bcbb4(piVar1, data_0213e9f8, data_0213e9f0);
    if (iVar2 != 0) {
        u8 *pp  = *(u8 **) (param_1 + 0x214);
        s32 fld = *(s16 *) (param_1 + 0x90);
        if (fld == 1) {
            func_020bd030(pp, 2, aiStack_30);
            iVar2 = func_02068038(aiStack_30);
            func_0208b948(param_1 + 400, 0, iVar2);
        }
    }
    iVar2 = func_020b1d6c(*(u16 *) (param_1 + 0xa0), 0x1000);
    iVar2 = func_020bcaf0(piVar1, data_0213e9f8, iVar2);
    if (iVar2 != 0) {
        u8 *pp2  = *(u8 **) (param_1 + 0x214);
        s32 fld2 = *(s16 *) (param_1 + 0x90);
        if (fld2 == 1) {
            func_020bd030(pp2, 2, aiStack_24);
            iVar2 = func_02068038(aiStack_24);
            func_0208b948(param_1 + 400, 1, iVar2);
        }
    }
    func_020bcdf0(piVar1, 0);
    func_020bcf5c(piVar1);
    func_020bc580(piVar1);
    func_020bcdf0(piVar1, data_0213e9fc);
    func_020bd064(piVar1, 2, (u32 *) (param_1 + 0xbc));
    func_020bd030(piVar1, 2, (s32 *) (param_1 + 0xb0));
}
