/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020cb72c from projets/nintendogs-shiba-friends/src/donor/func_020cb72c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef signed short s16;
extern int data_02158e9c;
extern void func_02096040(int a, int b, int c);
void func_02095e64(int *param_1) {
    u16 uVar3;

    func_02096040(data_02158e9c, 0, 0);
    func_02096040(data_02158e9c, 6, 0);
    uVar3 = 0;
    do {
        func_02096040(data_02158e9c, 1, (u16) (s16) uVar3);
        uVar3 = (u16) (uVar3 + 1);
    } while (uVar3 < 3);
    uVar3 = 0;
    do {
        func_02096040(data_02158e9c, 2, (u16) (s16) uVar3);
        uVar3 = (u16) (uVar3 + 1);
    } while (uVar3 < 3);
    func_02096040((int) param_1, 3, 0);
    uVar3 = 0;
    do {
        func_02096040((int) param_1, 4, uVar3);
        uVar3 = (u16) (uVar3 + 1);
    } while (uVar3 < 5);
    uVar3 = 0;
    do {
        func_02096040((int) param_1, 5, uVar3);
        uVar3 = (u16) (uVar3 + 1);
    } while (uVar3 < 5);
}
