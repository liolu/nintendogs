/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020aaa54 from projets/pokemon-dash/src/donor/func_020aaa54.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_020b3548(const char *, const char *, const char *, int);
extern const char data_0212afe4;
extern const char data_0212b0f0;
struct Elem {
    int a, b, c, d;
};
struct Arr {
    unsigned int count;
    int pad[3];
    struct Elem elems[1];
};
void func_020b40d0(struct Arr *s, unsigned int index) {
    unsigned int n;
    if (index >= s->count) {
        func_020b3548(&data_0212afe4, (const char *) 0x55, &data_0212b0f0, 1);
    }
    s->count--;
    n = s->count;
    goto test;
loop:
    s->elems[index] = s->elems[index + 1];
    index++;
test:
    if (index < n) {
        goto loop;
    }
}
