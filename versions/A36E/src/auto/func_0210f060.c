/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02111940 from projets/nintendogs-shiba-friends/src/donor/func_02111940.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
extern u32 data_021538c0;
extern int func_02034408(int a);
extern void func_020274a8(int a, void *b);
extern void func_0202706c(int a, int b);
extern void func_02027484(int a, void *b);
void func_0210f060(int param_1, int param_2, int param_3) {
    if (*(s16 *) (param_1 + 0x90) != 1) {
        return;
    }
    if (*(u16 *) (*(u32 *) &data_021538c0) == 1) {
        return;
    }
    if (func_02034408(param_2) != 0) {
        return;
    }
    switch (param_3) {
        case 0:
            break;
        case 1:
            func_020274a8(param_2, (void *) (param_1 + 0xbc));
            func_0202706c(param_2, 4);
            return;
        case 2:
            func_0202706c(param_2, 3);
            return;
        case 3:
            func_0202706c(param_2, 2);
            return;
        case 4:
            func_02027484(param_2, (void *) (param_1 + 0xbc));
            func_0202706c(param_2, 1);
            break;
    }
    return;
}
