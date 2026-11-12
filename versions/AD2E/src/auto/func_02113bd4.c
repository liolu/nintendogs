/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02113bd4 from projets/nintendogs-shiba-friends/src/donor/func_02113bd4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef signed int s32;
typedef volatile unsigned short vu16;
extern u32 data_0215a058;
extern void func_02004270(void);
void func_02113bd4(void) {
    vu16 *reg;
    *(u32 *) &data_0215a058 = 0;
    func_02004270();
    reg = (vu16 *) 0x04000304;
    if (((s32) ((*reg) & 0x8000) >> 15) == 0) {
        *reg = *reg | 0x8000;
    }
}
