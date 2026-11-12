/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02111d6c from projets/nintendogs-shiba-friends/src/donor/func_02111d6c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u32 *data_0215a050;
extern void *func_020038a8(int *p, int n);
void func_02111d6c(int *param_1) {
    u32 *p;
    s16 i;

    p             = (u32 *) func_020038a8(param_1, 0x10);
    data_0215a050 = p;
    *p            = -1;
    i             = 0;
    do {
        *(s16 *) ((char *) data_0215a050 + 4 + i * 2) = -1;
        ((s32 *) ((char *) data_0215a050 + 8))[i]     = 1;
        i                                             = (s16) (i + 1);
    } while (i < 2);
}
