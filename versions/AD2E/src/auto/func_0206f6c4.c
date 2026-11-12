/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205ff80 from projets/children-of-mana/src/auto/func_0205ff80.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
extern u32 data_0214f574;
extern u32 func_02080c28(void);
extern void func_02080c3c(u32 v);
extern void func_02070008(u32 v);
extern void func_02070054(u32 v);
extern u8 *func_02070118(void);
extern void func_02070074(u32 *p);
extern void func_02070164(void);
extern void func_02070124(u32 v);
extern void func_02070134(u32 v);
void func_0206f6c4(void) {
    u32 r4v;
    u8 *p;
    s32 i;
    s32 t;
    u32 local[40];

    r4v = func_02080c28();
    if (data_0214f574 == 0) {
        func_02080c3c(r4v);
        return;
    }
    data_0214f574 = 0;
    func_02070008(0xffffffff);
    func_02070054(0);
    p                    = func_02070118();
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
    func_02070074(local);
    func_02070164();
    func_02070124(0xffffffff);
    func_02070134(0xffffffff);
    func_02080c3c(r4v);
}
