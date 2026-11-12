/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020def84 from projets/nintendogs-shiba-friends/src/donor/func_020def84.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef volatile u16 vu16;
extern u8 *data_02154944;
extern void func_0206c218(u16 a, u8 *b, u32 c);
void func_020def84(void) {
    vu16 loc;
    *(u16 *) data_02154944 = 0;
    loc                    = 0;
    func_0206c218((u16) loc, data_02154944 + 0x2948, 0x4a00);
}
