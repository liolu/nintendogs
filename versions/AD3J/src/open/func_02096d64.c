typedef unsigned int u32;
extern char data_0214ff20[];
extern char data_02150500[];
extern char data_02150520[];
extern int data_021550e8[];
extern void func_020962e4(void);
extern void func_020af92c(void *p);
extern void func_0209d3fc(u32 dmaNo);
extern int func_02096fc0(void *p);
extern int func_02096d58(void);
extern int func_0209655c(void *fn);
extern int func_02096e8c(void *g);
extern unsigned int func_020b0e80(void);
extern void func_020b0e94(unsigned int flags);
int func_02096d64(u32 a, int b, int c, int d, int e, int f, int g) {
    u32 *s  = (u32 *) data_0214ff20;
    char *t = data_02150520;
    unsigned int irq;

    func_020962e4();
    irq = func_020b0e80();
    if (s[0xD] & 4) {
        do {
            func_020af92c((char *) s + 0xD4);
        } while (s[0xD] & 4);
    }
    s[0xD] |= 4;
    func_020b0e94(irq);
    s[9]   = a;
    s[6]   = b + *(int *) data_02150500;
    s[7]   = c;
    s[8]   = d;
    s[0xA] = e;
    s[0xB] = f;
    if (a <= 3) {
        func_0209d3fc(a);
    }
    if (func_02096fc0(t) != 0) {
        if (g != 0) {
            return g;
        }
        return func_02096d58();
    }
    if (g != 0) {
        return func_0209655c((void *) func_02096e8c);
    }
    s[0x34] = data_021550e8[2];
    return func_02096e8c(s);
}
