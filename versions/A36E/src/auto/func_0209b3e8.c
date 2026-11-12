/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020ecdb4 from projets/nintendogs-shiba-friends/src/donor/func_020ecdb4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern u32 data_0215362c;
extern u32 data_02153634;
extern void func_02072a18(u32, u32, u32);
void func_0209b3e8(void) {
    u8 *g   = (u8 *) &data_0215362c;
    u32 arg = (u32) &data_02153634;
    if (*(u32 *) (g + 0x44) == 0) {
        func_02072a18(arg, 0x30, 7);
        *(u32 *) (g + 0x40) = 0;
        *(u32 *) (g + 0x44) = 1;
        *(u32 *) (g + 0x4c) = 0;
        *(u16 *) (g + 0x38) = 0;
    }
    *(u32 *) (g + 0x48) = 1;
}
