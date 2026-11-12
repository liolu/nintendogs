/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02060250 from projets/need-for-speed-underground-2/src/auto/func_02060250.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
extern unsigned int func_02080448(void);
extern void func_0208045c(unsigned int savedState);
extern void func_0207ee78(void *);
extern char data_0214caa0[];
int func_02065020(void) {
    int *g             = (int *) data_0214caa0;
    unsigned int saved = func_02080448();
    if (g[13] & 4) {
        do {
            func_0207ee78((char *) g + 0xd4);
        } while (g[13] & 4);
    }
    func_0208045c(saved);
    return *(int *) g[0] == 0;
}
