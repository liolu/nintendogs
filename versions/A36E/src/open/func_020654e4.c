typedef unsigned int u32;
extern char data_0214caa0[];
extern char data_0214d080[];
extern char data_0214d0a0[];
extern int data_02151cf8[];
extern void func_0206508c(void);
extern void func_0207ee78(void *p);
extern void func_0206ba40(u32 dmaNo);
extern int func_02065740(void *p);
extern int func_020654d8(void);
extern int func_0206531c(void *fn);
extern int func_0206560c(void *g);
extern unsigned int func_02080448(void);
extern void func_0208045c(unsigned int flags);
int func_020654e4(u32 a, int b, int c, int d, int e, int f, int g) {
    u32 *s  = (u32 *) data_0214caa0;
    char *t = data_0214d0a0;
    unsigned int irq;

    func_0206508c();
    irq = func_02080448();
    if (s[0xD] & 4) {
        do {
            func_0207ee78((char *) s + 0xD4);
        } while (s[0xD] & 4);
    }
    s[0xD] |= 4;
    func_0208045c(irq);
    s[9]   = a;
    s[6]   = b + *(int *) data_0214d080;
    s[7]   = c;
    s[8]   = d;
    s[0xA] = e;
    s[0xB] = f;
    if (a <= 3) {
        func_0206ba40(a);
    }
    if (func_02065740(t) != 0) {
        if (g != 0) {
            return g;
        }
        return func_020654d8();
    }
    if (g != 0) {
        return func_0206531c((void *) func_0206560c);
    }
    s[0x34] = data_02151cf8[2];
    return func_0206560c(s);
}
