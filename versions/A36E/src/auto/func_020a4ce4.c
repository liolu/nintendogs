/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020a4ce4 from projets/nintendogs-shiba-friends/src/donor/func_020a4ce4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern u32 data_021538c0;
extern void func_020a594c(u32, u32);
void func_020a4ce4(void) {
    u8 *r4 = (u8 *) data_021538c0;
    func_020a594c((u32) r4, 14);
    *(u16 *) (r4 + 4) = 10;
    {
        u8 *r2             = (u8 *) data_021538c0;
        *(u16 *) (r2 + 32) = *(u16 *) (r2 + 32) | 1;
        *(u16 *) (r2 + 32) = *(u16 *) (r2 + 32) | 2;
    }
    *(u16 *) (r4 + 28) = 0;
}
