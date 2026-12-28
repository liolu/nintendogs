typedef unsigned int u32;
extern char data_0214e180[];
extern char data_0214e760[];
extern char data_0214e780[];
extern int data_02153348[];
extern void func_020666cc(void);
extern void func_0207fcb8(void *p);
extern void func_0206d7e4(u32 dmaNo);
extern int func_020673a8(void *p);
extern int func_02067140(void);
extern int func_02066944(void *fn);
extern int func_02067274(void *g);
extern unsigned int func_0208120c(void);
extern void func_02081220(unsigned int flags);
int func_0206714c(u32 a, int b, int c, int d, int e, int f, int g) {
    u32 *s  = (u32 *) data_0214e180;
    char *t = data_0214e780;
    unsigned int irq;

    func_020666cc();
    irq = func_0208120c();
    if (s[0xD] & 4) {
        do {
            func_0207fcb8((char *) s + 0xD4);
        } while (s[0xD] & 4);
    }
    s[0xD] |= 4;
    func_02081220(irq);
    s[9]   = a;
    s[6]   = b + *(int *) data_0214e760;
    s[7]   = c;
    s[8]   = d;
    s[0xA] = e;
    s[0xB] = f;
    if (a <= 3) {
        func_0206d7e4(a);
    }
    if (func_020673a8(t) != 0) {
        if (g != 0) {
            return g;
        }
        return func_02067140();
    }
    if (g != 0) {
        return func_02066944((void *) func_02067274);
    }
    s[0x34] = data_02153348[2];
    return func_02067274(s);
}
