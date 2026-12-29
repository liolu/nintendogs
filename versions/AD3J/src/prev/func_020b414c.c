/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020aaad0 from projets/pokemon-dash/src/donor/func_020aaad0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_020b3548(const char *, const char *, const char *, int);
extern const char data_0212afe4;
extern const char data_0212b118;
struct Elem {
    int a, b, c, d;
};
struct Arr {
    unsigned int count;
    int pad[3];
    struct Elem elems[1];
};
void func_020b414c(struct Arr *s, unsigned int index) {
    unsigned int n;
    int i;
    if (index > s->count) {
        func_020b3548(&data_0212afe4, (const char *) 0x42, &data_0212b118, 1);
    }
    n = s->count;
    if (n - index != 0) {
        i = (int) n - 1;
        goto test;
    loop:
        s->elems[i + 1] = s->elems[i];
        i--;
    test:
        if (i >= (int) index) {
            goto loop;
        }
    }
    s->count++;
}
