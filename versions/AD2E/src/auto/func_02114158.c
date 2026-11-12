/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02114158 from projets/nintendogs-shiba-friends/src/donor/func_02114158.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
extern u8 *data_0215a05c;
void func_02114158(void) {
    u8 *p            = data_0215a05c;
    void (*fp)(u8 *) = *(void (**)(u8 *))(p + 0x14);
    if (fp != (void (*)(u8 *)) 0) {
        fp(p);
    }
}
