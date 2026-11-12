/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02110fb8 from projets/nintendogs-shiba-friends/src/donor/func_02110fb8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern u32 data_0215a04c;
extern void func_02111b88(u32, u32);
void func_02110fb8(void) {
    u8 *r4 = (u8 *) data_0215a04c;
    func_02111b88((u32) r4, 14);
    *(u16 *) (r4 + 4) = 10;
    {
        u8 *r2             = (u8 *) data_0215a04c;
        *(u16 *) (r2 + 32) = *(u16 *) (r2 + 32) | 1;
        *(u16 *) (r2 + 32) = *(u16 *) (r2 + 32) | 2;
    }
    *(u16 *) (r4 + 28) = 0;
}
