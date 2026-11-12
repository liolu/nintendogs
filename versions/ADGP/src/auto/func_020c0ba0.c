/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0210aab4 from projets/nintendogs-shiba-friends/src/donor/func_0210aab4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern s32 data_02142890;
extern s32 data_0214288c;
extern s32 data_021428b0;
extern s32 data_021428a8;
extern s32 data_021428b4;
extern void func_020d3414(u8 *p, s32 a);
extern void func_020d3424(u8 *p, s32 a, u32 *b);
extern void func_020d3474(u8 *p, s32 a);
extern void func_020d33c0(u8 *p);
extern void func_020d3140(u8 *p, s32 a, s32 b);
extern s32 func_020d3018(u8 *p, s32 a, s32 b);
extern void func_020d3494(u8 *p, s32 a, s32 *b);
extern s32 func_02068420(s32 *a);
extern void func_0209d4fc(u8 *p, s32 a, s32 b);
extern u16 func_020c81d0(u32 a, u32 b);
extern s32 func_020d2f54(u8 *p, s32 a, s32 b);
extern void func_020d3254(u8 *p, s32 a);
extern void func_020d29e4(u8 *p);
extern void func_020d34c8(u8 *p, s32 a, u32 *b);
void func_020c0ba0(u8 *param_1, u32 *param_2, u32 *param_3) {
    u8 *piVar1;
    s32 iVar2;
    s16 i;
    s32 aiStack_30[3];
    s32 aiStack_24[3];

    piVar1 = *(u8 **) (param_1 + 0x214);
    i      = 0;
    do {
        func_020d3414(piVar1, i);
        i = (s16) (i + 1);
    } while (i < 4);
    if (param_2 != 0 && param_3 != 0) {
        func_020d3424(piVar1, 0, param_2);
        func_020d3424(piVar1, 3, param_3);
        func_020d3474(piVar1, 2);
    } else if (param_2 != 0) {
        func_020d3424(piVar1, 0, param_2);
        func_020d3474(piVar1, 0);
    } else {
        if (param_3 != 0) {
            func_020d3424(piVar1, 3, param_3);
            func_020d3474(piVar1, 1);
        }
    }
    func_020d33c0(piVar1);
    func_020d3140(piVar1, data_02142890, data_0214288c);
    iVar2 = func_020d3018(piVar1, data_021428b0, data_021428a8);
    if (iVar2 != 0) {
        u8 *pp  = *(u8 **) (param_1 + 0x214);
        s32 fld = *(s16 *) (param_1 + 0x90);
        if (fld == 1) {
            func_020d3494(pp, 2, aiStack_30);
            iVar2 = func_02068420(aiStack_30);
            func_0209d4fc(param_1 + 400, 0, iVar2);
        }
    }
    iVar2 = func_020c81d0(*(u16 *) (param_1 + 0xa0), 0x1000);
    iVar2 = func_020d2f54(piVar1, data_021428b0, iVar2);
    if (iVar2 != 0) {
        u8 *pp2  = *(u8 **) (param_1 + 0x214);
        s32 fld2 = *(s16 *) (param_1 + 0x90);
        if (fld2 == 1) {
            func_020d3494(pp2, 2, aiStack_24);
            iVar2 = func_02068420(aiStack_24);
            func_0209d4fc(param_1 + 400, 1, iVar2);
        }
    }
    func_020d3254(piVar1, 0);
    func_020d33c0(piVar1);
    func_020d29e4(piVar1);
    func_020d3254(piVar1, data_021428b4);
    func_020d34c8(piVar1, 2, (u32 *) (param_1 + 0xbc));
    func_020d3494(piVar1, 2, (s32 *) (param_1 + 0xb0));
}
