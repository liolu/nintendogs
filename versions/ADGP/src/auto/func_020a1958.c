/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020f05cc from projets/nintendogs-shiba-friends/src/donor/func_020f05cc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
extern int data_02159114;
extern u16 data_0215910c;
extern void func_02073738(int *p, int a, u32 b);
extern void func_020712b8(int *p, int v);
u32 func_020a1958(u32 param_1) {
    if (data_02159114 == 0) {
        func_02073738(&data_02159114, 0x13, param_1);
        func_020712b8(&data_02159114, (int) data_0215910c * 127 / 100);
        return 1;
    }
    return 0;
}
