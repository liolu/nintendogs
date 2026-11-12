/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02060250 from projets/need-for-speed-underground-2/src/auto/func_02060250.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
extern unsigned int func_02080c28(void);
extern void func_02080c3c(unsigned int savedState);
extern void func_0207f670(void *);
extern char data_0214ec20[];
int func_0206520c(void) {
    int *g             = (int *) data_0214ec20;
    unsigned int saved = func_02080c28();
    if (g[13] & 4) {
        do {
            func_0207f670((char *) g + 0xd4);
        } while (g[13] & 4);
    }
    func_02080c3c(saved);
    return *(int *) g[0] == 0;
}
