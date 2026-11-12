/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0210df94 from projets/nintendogs-shiba-friends/src/donor/func_0210df94.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;
extern u8 *data_0215a044;
extern void func_020d04c0(u8 *p, int v);
extern s32 func_020ce084(int v);
extern void func_020d0454(s32 a, int b);
extern void func_020ce03c(u8 *p, int v);
extern void func_020cf9d8(u8 *p, int a, int b);
extern void func_020cf980(u8 *p, int a, int b);
extern void func_020cf924(u8 *p, int a, int b);
extern void func_020cf8c8(u8 *p, int a, int b);
extern void func_020cf870(u8 *p, int a, int b);
extern void func_020cf818(u8 *p, int a, int b);
extern void func_020cf7bc(u8 *p, int a, int b);
extern void func_020cf760(u8 *p, int a, int b);
void func_0210df94(s16 param_1, s16 param_2) {
    u8 *p;
    s32 uVar5;
    s32 iVar1;

    p = *(u8 **) (data_0215a044 + 0x30);
    func_020d04c0(p, param_1);
    *(s16 *) (p + 6) = -1;
    iVar1            = func_020ce084(param_2);
    func_020d0454(iVar1, param_1);
    func_020ce03c(p, param_2);
    uVar5 = 0;
    do {
        func_020cf9d8(p + 0x85c, param_1, uVar5);
        func_020cf980(p + 0x9d8, param_2, uVar5);
        func_020cf924(p + 0x9d8, param_1, uVar5);
        func_020cf8c8(p + 0x85c, param_2, uVar5);
        func_020cf870(p + 0x998, param_1, uVar5);
        func_020cf818(p + 0xb14, param_2, uVar5);
        func_020cf7bc(p + 0xb14, param_1, uVar5);
        func_020cf760(p + 0x998, param_2, uVar5);
        uVar5 = (s16) (uVar5 + 1);
    } while (uVar5 < 20);
}
