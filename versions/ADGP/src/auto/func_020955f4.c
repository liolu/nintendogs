/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020caebc from projets/nintendogs-shiba-friends/src/donor/func_020caebc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
extern void func_02095728(u32 a, u32 b, u32 c);
extern void func_02095758(u32 a, u32 b, u32 c);
void func_020955f4(void) {
    u32 i;
    u32 j;

    func_02095728(0, 0, 0);
    func_02095758(6, 0, 0);
    i = 0;
    do {
        func_02095758(1, i, 0);
        i = (u16) (i + 1);
    } while (i < 3);
    i = 0;
    do {
        j = 0;
        do {
            func_02095758(2, i, j);
            j = (u16) (j + 1);
        } while (j < 20);
        i = (u16) (i + 1);
    } while (i < 3);
    func_02095758(3, 0, 0);
    i = 0;
    do {
        func_02095758(4, i, 0);
        i = (u16) (i + 1);
    } while (i < 5);
    i = 0;
    do {
        j = 0;
        do {
            func_02095758(5, i, j);
            j = (u16) (j + 1);
        } while (j < 20);
        i = (u16) (i + 1);
    } while (i < 5);
}
