/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02064fd8 from projets/nintendogs-shiba-friends/src/donor/func_02064fd8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u8 data_0214caa0[];
extern u32 func_02080448(void);
extern void func_0207ebf4(u32 a, u32 b);
extern void func_0208045c(u32 a);
u32 func_02064fd8(u32 p0) {
    u32 g = (u32) data_0214caa0;
    u32 old;
    u32 r;
    r                   = func_02080448();
    old                 = *(u32 *) (g + 0x38);
    *(u32 *) (g + 0x38) = p0;
    func_0207ebf4(g + 0x3c, *(u32 *) (g + 0x38));
    func_0208045c(r);
    return old;
}
