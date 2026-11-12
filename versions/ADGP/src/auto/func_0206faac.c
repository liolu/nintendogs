/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205ff80 from projets/children-of-mana/src/auto/func_0205ff80.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
extern u32 data_02150e74;
extern u32 func_0208112c(void);
extern void func_02081140(u32 v);
extern void func_020703f0(u32 v);
extern void func_0207043c(u32 v);
extern u8 *func_02070500(void);
extern void func_0207045c(u32 *p);
extern void func_0207054c(void);
extern void func_0207050c(u32 v);
extern void func_0207051c(u32 v);
void func_0206faac(void) {
    u32 r4v;
    u8 *p;
    s32 i;
    s32 t;
    u32 local[40];

    r4v = func_0208112c();
    if (data_02150e74 == 0) {
        func_02081140(r4v);
        return;
    }
    data_02150e74 = 0;
    func_020703f0(0xffffffff);
    func_0207043c(0);
    p                    = func_02070500();
    *(u32 *) p           = 0;
    *(u16 *) (p + 8)     = 0;
    *(u16 *) (p + 10)    = 0;
    *(u32 *) (p + 0x10)  = 0;
    *(u32 *) (p + 0x138) = 0;
    *(u16 *) (p + 320)   = 0;
    *(u16 *) (p + 322)   = 0;
    *(u32 *) (p + 0x148) = 0;
    i                    = 0;
    t                    = i;
    do {
        i                   = i + 1;
        *(u8 *) (p + 0x1d7) = t;
        p                   = p + 104;
    } while (i < 16);
    local[0] = t;
    func_0207045c(local);
    func_0207054c();
    func_0207050c(0xffffffff);
    func_0207051c(0xffffffff);
    func_02081140(r4v);
}
