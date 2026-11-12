/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020cc194 from projets/nintendogs-shiba-friends/src/donor/func_020cc194.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern void func_020940ac(u32 a, u32 b, u32 c);
extern void func_020940bc(u32 a, u32 b, u32 c, u32 d);
void func_02093ed8(u8 *param_1) {
    u16 uVar1;
    u16 uVar2;

    uVar1 = 0;
    do {
        func_020940ac(1, uVar1, 0);
        uVar1 = uVar1 + 1;
    } while (uVar1 < 3);
    uVar1 = 0;
    do {
        uVar2 = 0;
        do {
            func_020940ac(2, uVar1, uVar2);
            uVar2 = uVar2 + 1;
        } while (uVar2 < 20);
        uVar1 = uVar1 + 1;
    } while (uVar1 < 3);
    func_020940bc(0, 0, 0, (u32) param_1);
    func_020940ac(6, 0, 0);
    func_020940ac(3, 0, 0);
    uVar1 = 0;
    do {
        func_020940ac(4, uVar1, 0);
        uVar1 = uVar1 + 1;
    } while (uVar1 < 5);
    uVar1 = 0;
    do {
        uVar2 = 0;
        do {
            func_020940ac(5, uVar1, uVar2);
            uVar2 = uVar2 + 1;
        } while (uVar2 < 20);
        uVar1 = uVar1 + 1;
    } while (uVar1 < 5);
}
