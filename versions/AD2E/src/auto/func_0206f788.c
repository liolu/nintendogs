/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02060044 from projets/children-of-mana/src/auto/func_02060044.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
extern u32 data_0214f574;
extern u32 func_02080c28(void);
extern void func_02080c3c(u32 a);
extern void func_02070008(s32 a);
extern void func_02070054(s32 a);
extern u32 *func_02070118(void);
extern void func_02070074(u32 *a);
extern void func_02070164(void);
extern void func_02070124(s32 a);
extern void func_02070134(s32 a);
void func_0206f788(u32 param_1) {
    u32 r4;
    u32 *q;
    s32 i;
    s32 v;
    u32 local[39];

    r4 = func_02080c28();
    if (*(u32 *) &data_0214f574 == 1) {
        func_02080c3c(r4);
        return;
    }
    *(u32 *) &data_0214f574 = 1;
    func_02070008(-1);
    func_02070054(0);
    q                           = func_02070118();
    i                           = 0;
    *q                          = i;
    *(u16 *) ((u8 *) q + 8)     = 0;
    *(u16 *) ((u8 *) q + 10)    = 0;
    q[4]                        = 0;
    q[0x4e]                     = 0;
    *(u16 *) ((u8 *) q + 0x140) = 0;
    *(u16 *) ((u8 *) q + 0x142) = 0;
    q[0x52]                     = param_1;
    v                           = i;
    do {
        i                          = i + 1;
        *(u8 *) ((u8 *) q + 0x1d7) = v;
        q                          = q + 0x1a;
    } while (i < 16);
    local[0] = v;
    func_02070074(local);
    func_02070164();
    func_02070124(0);
    func_02070134(0);
    func_02080c3c(r4);
}
