/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02101dd0 from projets/nintendogs-shiba-friends/src/donor/func_02101dd0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef volatile u16 vu16;
extern u8 *data_0215bcac;
extern void func_0206cfac(u16 a, u8 *b, u32 c);
void func_02101dd0(void) {
    vu16 loc;
    *(u16 *) data_0215bcac = 0;
    loc                    = 0;
    func_0206cfac((u16) loc, data_0215bcac + 0x2948, 0x4a00);
}
