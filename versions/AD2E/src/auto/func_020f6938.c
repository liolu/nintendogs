/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020d2950 from projets/nintendogs-shiba-friends/src/donor/func_020d2950.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef signed short s16;
extern void func_020a7460(int p);
extern void func_020f69a0(int p);
void func_020f6938(int param_1) {
    switch (*(s16 *) (param_1 + 0x90)) {
        case 0:
            func_020a7460(param_1);
            return;
        case 2:
            func_020f69a0(param_1);
            return;
        case 1:
            *(u16 *) (*(int *) (param_1 + 0x214) + 0x10) = 0;
            *(u16 *) (param_1 + 0xa6)                    = 2;
            break;
        case 3:
            break;
    }
}
