/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020d27ec from projets/nintendogs-shiba-friends/src/donor/func_020d27ec.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef struct {
    u32 w[3];
} T3;
extern u32 data_0215bc74;
extern u32 data_0215bc78;
extern void func_020e4c24(void);
extern u32 func_020bc430(void);
extern void func_0208ea3c(u32 a, void *b, void *c);
extern void func_0209d460(void *a, int b, u32 c, void *d);
extern void func_0208170c(u32 a, int b, void *c);
extern void func_020bd864(int p);
extern void func_020aae54(int a);
void func_020e4b2c(int param_1) {
    u32 *piVar5;
    u32 aux[3];
    u32 r;

    piVar5 = *(u32 **) (param_1 + 0x214);
    r      = func_020bc430();
    func_0208ea3c(r, (void *) (param_1 + 0xbc), aux);
    func_0209d460((void *) (param_1 + 400), 6, *(u32 *) (param_1 + 0x24), aux);
    piVar5[5]               = 1;
    *(u16 *) &data_0215bc74 = (u16) * (u32 *) (param_1 + 0x24);
    *(T3 *) &data_0215bc78  = *(T3 *) (param_1 + 0xbc);
    switch (piVar5[0]) {
        case 0:
            func_0208170c(piVar5[6], 1, (void *) func_020e4c24);
            break;
        case 1:
            func_0208170c(piVar5[6], 2, (void *) func_020e4c24);
            break;
        case 2:
            func_0208170c(piVar5[6], 0, (void *) func_020e4c24);
            break;
    }
    func_0208170c(piVar5[6], 3, (void *) func_020e4c24);
    func_0208170c(piVar5[6], 4, (void *) func_020e4c24);
    func_020bd864(param_1);
    func_020aae54(*(s16 *) (param_1 + 0x94));
}
