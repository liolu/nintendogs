/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02060e38 from https://github.com/tangosdev/sm64ds-decomp src/unnamed/arm9/0206/func_02060e38.c (license: MIT), reused
 * by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
struct Obj {
    char unk_00[0x64];
    u32 unk64;
};
typedef struct {
    u32 *f0;
    char unk_04[0x24];
    void (*cb)(void *);
    void *cb_arg;
    char pad30[4];
    u32 flags;
    char pad38[4];
    struct Obj obj;
    char pada4[0x30];
    u16 fd4;
} G;
extern G data_02150600;
extern u32 func_02080b08(void);
extern void func_02080b1c(u32 state);
extern void func_0207f4e0(u16 *self);
extern void func_0207f4ac(struct Obj *self);
void func_02065fa4(void) {
    int gi             = (int) &data_02150600;
    G *g               = (G *) gi;
    void (*cb)(void *) = g->cb;
    void *arg          = g->cb_arg;
    u32 s;
    u32 *pf;

    *g->f0 = 0;
    s      = func_02080b08();
    pf     = (u32 *) ((gi + 0x34));
    {
        u32 val = *pf;
        val &= ~0xc;
        *pf = val;
    }
    func_0207f4e0(&g->fd4);
    if (g->flags & 0x10) {
        func_0207f4ac(&g->obj);
    }
    func_02080b1c(s);
    if (cb) {
        cb(arg);
    }
}
