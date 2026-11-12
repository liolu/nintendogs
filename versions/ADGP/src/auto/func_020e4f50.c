/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020d2c10 from projets/nintendogs-shiba-friends/src/donor/func_020d2c10.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed short s16;
extern void func_020e4fa8(int a);
extern void func_020e5a20(int a);
extern void func_020e55f0(int a);
void func_020e4f50(int param_1) {
    switch (*(s16 *) (param_1 + 0x90)) {
        case 0:
            break;
        case 2:
            func_020e5a20(param_1);
            return;
        case 3:
            func_020e55f0(param_1);
            return;
        case 1:
            func_020e4fa8(param_1);
            break;
    }
}
