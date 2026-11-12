/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02060250 from projets/need-for-speed-underground-2/src/auto/func_02060250.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
extern unsigned int func_0208112c(void);
extern void func_02081140(unsigned int savedState);
extern void func_0207fb90(void *);
extern char data_02150520[];
int func_020655f4(void) {
    int *g             = (int *) data_02150520;
    unsigned int saved = func_0208112c();
    if (g[13] & 4) {
        do {
            func_0207fb90((char *) g + 0xd4);
        } while (g[13] & 4);
    }
    func_02081140(saved);
    return *(int *) g[0] == 0;
}
