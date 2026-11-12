/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020cbac0 from projets/nintendogs-shiba-friends/src/donor/func_020cbac0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
extern void *data_021534c8;
extern void *func_020038a8(int *p, int n);
extern void func_020938c0(void *p);
void func_02093880(int *param_1) {
    u32 *p;

    p                         = (u32 *) func_020038a8(param_1, 0x15d4);
    *p                        = 0;
    *(u16 *) (p + 1)          = 0;
    *(u16 *) ((char *) p + 6) = 0;
    *(u16 *) (p + 2)          = 0;
    func_020938c0(p);
    data_021534c8 = p;
}
