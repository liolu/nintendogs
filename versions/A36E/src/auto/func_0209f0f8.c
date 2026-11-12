/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020f0a90 from projets/nintendogs-shiba-friends/src/donor/func_020f0a90.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
extern u32 data_02153778[];
extern void func_02070528(u32 *a, u32 b, u32 c);
void func_0209f0f8(u32 param_1) {
    u8 *base    = (u8 *) data_02153778;
    u32 *piVar2 = (u32 *) (base + 40);
    s16 i       = 0;
    do {
        if (*(u32 *) (base + (i << 2) + 0x28) != 0) {
            func_02070528(piVar2, 0, param_1);
        }
        i      = (s16) (i + 1);
        piVar2 = piVar2 + 1;
    } while (i < 4);
}
