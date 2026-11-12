/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020a09c4 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_020a09c4.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef volatile u32 vu32;
typedef struct {
    u8 pad[0x20];
    u32 f20;
    u32 f24;
} Obj;
extern Obj data_02153778;
extern u32 data_021537b0;
extern u16 data_0213ebc0;
extern void func_02072a18(void *p, int a, int b);
extern void func_02070428(void *p, int a, int b);
extern void func_02070260(void *p, int a, int b);
int func_0209dd38(int param_1, int param_2) {
    Obj *o;
    vu32 *g;

    o      = &data_02153778;
    o->f20 = 0;
    g      = (vu32 *) &data_021537b0;
    if (*g == 0 && o->f24 == 0) {
        func_02072a18((void *) g, 0x43, 0);
        o->f24 = 1;
    }
    if (*g != 0 && o->f24 != 0) {
        func_02070428((void *) g, data_0213ebc0, (param_2 >> 1) - 0x40);
        func_02070260((void *) g, 0xe, (s16) param_1);
        return 1;
    }
    return 0;
}
