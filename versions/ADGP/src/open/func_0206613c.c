typedef unsigned int u32;
extern char data_02150520[];
extern char data_02150b00[];
extern char data_02150b20[];
extern int data_02155c18[];
extern void func_02065660(void);
extern void func_0207fb90(void *p);
extern void func_0206c7d4(u32 dmaNo);
extern int func_02066398(void *p);
extern int func_02066130(void);
extern int func_020658f0(void *fn);
extern int func_02066264(void *g);
extern unsigned int func_0208112c(void);
extern void func_02081140(unsigned int flags);
int func_0206613c(u32 a, int b, int c, int d, int e, int f, int g) {
    u32 *s  = (u32 *) data_02150520;
    char *t = data_02150b20;
    unsigned int irq;

    func_02065660();
    irq = func_0208112c();
    if (s[0xD] & 4) {
        do {
            func_0207fb90((char *) s + 0xD4);
        } while (s[0xD] & 4);
    }
    s[0xD] |= 4;
    func_02081140(irq);
    s[9]   = a;
    s[6]   = b + *(int *) data_02150b00;
    s[7]   = c;
    s[8]   = d;
    s[0xA] = e;
    s[0xB] = f;
    if (a <= 3) {
        func_0206c7d4(a);
    }
    if (func_02066398(t) != 0) {
        if (g != 0) {
            return g;
        }
        return func_02066130();
    }
    if (g != 0) {
        return func_020658f0((void *) func_02066264);
    }
    s[0x34] = data_02155c18[2];
    return func_02066264(s);
}
