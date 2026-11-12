/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020d27ec from projets/nintendogs-shiba-friends/src/donor/func_020d27ec.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef struct {
    u32 w[3];
} T3;
extern u32 data_0215a00c;
extern u32 data_0215a010;
extern void func_020f68cc(void);
extern u32 func_020a5fcc(void);
extern void func_020c9bf0(u32 a, void *b, void *c);
extern void func_0208b8ac(void *a, int b, u32 c, void *d);
extern void func_02081208(u32 a, int b, void *c);
extern void func_020a7400(int p);
extern void func_02114310(int a);
void func_020f67d4(int param_1) {
    u32 *piVar5;
    u32 aux[3];
    u32 r;

    piVar5 = *(u32 **) (param_1 + 0x214);
    r      = func_020a5fcc();
    func_020c9bf0(r, (void *) (param_1 + 0xbc), aux);
    func_0208b8ac((void *) (param_1 + 400), 6, *(u32 *) (param_1 + 0x24), aux);
    piVar5[5]               = 1;
    *(u16 *) &data_0215a00c = (u16) * (u32 *) (param_1 + 0x24);
    *(T3 *) &data_0215a010  = *(T3 *) (param_1 + 0xbc);
    switch (piVar5[0]) {
        case 0:
            func_02081208(piVar5[6], 1, (void *) func_020f68cc);
            break;
        case 1:
            func_02081208(piVar5[6], 2, (void *) func_020f68cc);
            break;
        case 2:
            func_02081208(piVar5[6], 0, (void *) func_020f68cc);
            break;
    }
    func_02081208(piVar5[6], 3, (void *) func_020f68cc);
    func_02081208(piVar5[6], 4, (void *) func_020f68cc);
    func_020a7400(param_1);
    func_02114310(*(s16 *) (param_1 + 0x94));
}
