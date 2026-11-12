/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0211bdfc from projets/nintendogs-shiba-friends/src/donor/func_0211bdfc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef signed short s16;
extern void func_020d2bec(void *p);
extern void func_020d2a4c(void *p);
void func_020d29e4(u8 *p) {
    switch (*(s16 *) (p + 20)) {
        case 0:
            func_020d2bec(p);
            return;
        case 1:
            func_020d2a4c(p);
            return;
        case 2:
            func_020d2bec(p);
            func_020d2a4c(p);
            return;
        case 3:
            func_020d2a4c(p);
            func_020d2bec(p);
            return;
    }
    return;
}
