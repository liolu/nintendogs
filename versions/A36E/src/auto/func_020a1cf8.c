/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020a1cf8 from projets/nintendogs-shiba-friends/src/donor/func_020a1cf8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;
extern u8 *data_021538b8;
extern void func_02092a70(u8 *p, int v);
extern s32 func_020906f4(int v);
extern void func_02092a04(s32 a, int b);
extern void func_020906ac(u8 *p, int v);
extern void func_02091f88(u8 *p, int a, int b);
extern void func_02091f30(u8 *p, int a, int b);
extern void func_02091ed4(u8 *p, int a, int b);
extern void func_02091e78(u8 *p, int a, int b);
extern void func_02091e20(u8 *p, int a, int b);
extern void func_02091dc8(u8 *p, int a, int b);
extern void func_02091d6c(u8 *p, int a, int b);
extern void func_02091d10(u8 *p, int a, int b);
void func_020a1cf8(s16 param_1, s16 param_2) {
    u8 *p;
    s32 uVar5;
    s32 iVar1;

    p = *(u8 **) (data_021538b8 + 0x30);
    func_02092a70(p, param_1);
    *(s16 *) (p + 6) = -1;
    iVar1            = func_020906f4(param_2);
    func_02092a04(iVar1, param_1);
    func_020906ac(p, param_2);
    uVar5 = 0;
    do {
        func_02091f88(p + 0x85c, param_1, uVar5);
        func_02091f30(p + 0x9d8, param_2, uVar5);
        func_02091ed4(p + 0x9d8, param_1, uVar5);
        func_02091e78(p + 0x85c, param_2, uVar5);
        func_02091e20(p + 0x998, param_1, uVar5);
        func_02091dc8(p + 0xb14, param_2, uVar5);
        func_02091d6c(p + 0xb14, param_1, uVar5);
        func_02091d10(p + 0x998, param_2, uVar5);
        uVar5 = (s16) (uVar5 + 1);
    } while (uVar5 < 20);
}
