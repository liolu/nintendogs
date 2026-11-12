/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02005f84 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_02005f84.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef volatile u16 vu16;
extern u8 data_0214add4[];
extern u8 data_0214ae60[];
extern void func_0206c218(u16 a, u8 *b, u32 c);
void func_02005f74(void) {
    vu16 loc;
    if (*(u32 *) data_0214add4 != 0) {
        loc = 0xf000;
        func_0206c218((u16) loc, data_0214ae60, 0x600);
    }
}
