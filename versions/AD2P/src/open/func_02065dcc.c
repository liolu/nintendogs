typedef unsigned int u32;
extern char data_02150520[];
extern int data_02155c18[];
extern void func_0207fb90(void *p);
extern void func_020658f0(void *fn);
extern int func_02065f7c(void *g);
extern unsigned int func_0208112c(void);
extern void func_02081140(unsigned int flags);
int func_02065dcc(int a, int b, int c, int d, int e, int f) {
    char *g          = (char *) ((void *) (int) ((char *) (data_02150520) + (0)));
    unsigned int irq = func_0208112c();
    if (*(u32 *) (g + 0x34) & 4) {
        do {
            func_0207fb90(g + 0xd4);
        } while (*(u32 *) (g + 0x34) & 4);
    }
    *(u32 *) ((void *) (int) ((char *) (g) + (0x34))) |= 4;
    func_02081140(irq);
    *(int *) (g + 0x18) = a;
    *(int *) (g + 0x1c) = b;
    *(int *) (g + 0x20) = c;
    *(int *) (g + 0x28) = d;
    *(int *) (g + 0x2c) = e;
    if (f != 0) {
        func_020658f0((void *) func_02065f7c);
        return 1;
    }
    *(int *) (data_02150520 + 0xd0) = data_02155c18[2];
    func_02065f7c(g);
    return (*(int **) g)[0] == 0;
}
