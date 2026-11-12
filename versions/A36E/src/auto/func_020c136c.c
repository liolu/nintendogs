/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020d2c10 from projets/nintendogs-shiba-friends/src/donor/func_020d2c10.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed short s16;
extern void func_020c13c4(int a);
extern void func_020c1a20(int a);
extern void func_020c17ec(int a);
void func_020c136c(int param_1) {
    switch (*(s16 *) (param_1 + 0x90)) {
        case 0:
            break;
        case 2:
            func_020c1a20(param_1);
            return;
        case 3:
            func_020c17ec(param_1);
            return;
        case 1:
            func_020c13c4(param_1);
            break;
    }
}
