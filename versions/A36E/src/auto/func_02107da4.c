/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0210aab4 from projets/nintendogs-shiba-friends/src/donor/func_0210aab4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern s32 data_0214906c;
extern s32 data_02149068;
extern s32 data_0214908c;
extern s32 data_02149084;
extern s32 data_02149090;
extern void func_02119f4c(u8 *p, s32 a);
extern void func_02119f5c(u8 *p, s32 a, u32 *b);
extern void func_02119fac(u8 *p, s32 a);
extern void func_02119ef8(u8 *p);
extern void func_02119c78(u8 *p, s32 a, s32 b);
extern s32 func_02119b50(u8 *p, s32 a, s32 b);
extern void func_02119fcc(u8 *p, s32 a, s32 *b);
extern s32 func_0206768c(s32 *a);
extern void func_0209a84c(u8 *p, s32 a, s32 b);
extern u16 func_0210f3d4(u32 a, u32 b);
extern s32 func_02119a8c(u8 *p, s32 a, s32 b);
extern void func_02119d8c(u8 *p, s32 a);
extern void func_0211951c(u8 *p);
extern void func_0211a000(u8 *p, s32 a, u32 *b);
void func_02107da4(u8 *param_1, u32 *param_2, u32 *param_3) {
    u8 *piVar1;
    s32 iVar2;
    s16 i;
    s32 aiStack_30[3];
    s32 aiStack_24[3];

    piVar1 = *(u8 **) (param_1 + 0x214);
    i      = 0;
    do {
        func_02119f4c(piVar1, i);
        i = (s16) (i + 1);
    } while (i < 4);
    if (param_2 != 0 && param_3 != 0) {
        func_02119f5c(piVar1, 0, param_2);
        func_02119f5c(piVar1, 3, param_3);
        func_02119fac(piVar1, 2);
    } else if (param_2 != 0) {
        func_02119f5c(piVar1, 0, param_2);
        func_02119fac(piVar1, 0);
    } else {
        if (param_3 != 0) {
            func_02119f5c(piVar1, 3, param_3);
            func_02119fac(piVar1, 1);
        }
    }
    func_02119ef8(piVar1);
    func_02119c78(piVar1, data_0214906c, data_02149068);
    iVar2 = func_02119b50(piVar1, data_0214908c, data_02149084);
    if (iVar2 != 0) {
        u8 *pp  = *(u8 **) (param_1 + 0x214);
        s32 fld = *(s16 *) (param_1 + 0x90);
        if (fld == 1) {
            func_02119fcc(pp, 2, aiStack_30);
            iVar2 = func_0206768c(aiStack_30);
            func_0209a84c(param_1 + 400, 0, iVar2);
        }
    }
    iVar2 = func_0210f3d4(*(u16 *) (param_1 + 0xa0), 0x1000);
    iVar2 = func_02119a8c(piVar1, data_0214908c, iVar2);
    if (iVar2 != 0) {
        u8 *pp2  = *(u8 **) (param_1 + 0x214);
        s32 fld2 = *(s16 *) (param_1 + 0x90);
        if (fld2 == 1) {
            func_02119fcc(pp2, 2, aiStack_24);
            iVar2 = func_0206768c(aiStack_24);
            func_0209a84c(param_1 + 400, 1, iVar2);
        }
    }
    func_02119d8c(piVar1, 0);
    func_02119ef8(piVar1);
    func_0211951c(piVar1);
    func_02119d8c(piVar1, data_02149090);
    func_0211a000(piVar1, 2, (u32 *) (param_1 + 0xbc));
    func_02119fcc(piVar1, 2, (s32 *) (param_1 + 0xb0));
}
