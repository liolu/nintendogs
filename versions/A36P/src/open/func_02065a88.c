typedef unsigned int u32;
extern char data_02150600[];
extern char data_02150be0[];
extern char data_02150c00[];
extern int data_02155cf8[];
extern void func_02065630(void);
extern void func_0207f554(void *p);
extern void func_0206bfe4(u32 dmaNo);
extern int func_02065ce4(void *p);
extern int func_02065a7c(void);
extern int func_020658c0(void *fn);
extern int func_02065bb0(void *g);
extern unsigned int func_02080b08(void);
extern void func_02080b1c(unsigned int flags);
int func_02065a88(u32 a, int b, int c, int d, int e, int f, int g) {
    u32 *s  = (u32 *) data_02150600;
    char *t = data_02150c00;
    unsigned int irq;

    func_02065630();
    irq = func_02080b08();
    if (s[0xD] & 4) {
        do {
            func_0207f554((char *) s + 0xD4);
        } while (s[0xD] & 4);
    }
    s[0xD] |= 4;
    func_02080b1c(irq);
    s[9]   = a;
    s[6]   = b + *(int *) data_02150be0;
    s[7]   = c;
    s[8]   = d;
    s[0xA] = e;
    s[0xB] = f;
    if (a <= 3) {
        func_0206bfe4(a);
    }
    if (func_02065ce4(t) != 0) {
        if (g != 0) {
            return g;
        }
        return func_02065a7c();
    }
    if (g != 0) {
        return func_020658c0((void *) func_02065bb0);
    }
    s[0x34] = data_02155cf8[2];
    return func_02065bb0(s);
}
