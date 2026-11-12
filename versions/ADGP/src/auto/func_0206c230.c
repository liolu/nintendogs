/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0200810c from projets/code-lyoko/src/donor/func_0200810c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
typedef signed long s32;
extern u32 func_020693d0();
extern void func_0206c230();
extern s32 data_02150d88;
extern u32 data_02150d98;
#pragma thumb off
void func_0206c230() {
    u32 temp      = func_020693d0();
    data_02150d88 = (s32) temp;
    switch (temp) {
        case 2:
        case 3:
            data_02150d98 = 0x6800000;
            return;
        case 8:
        case 12:
            data_02150d98 = 0x6840000;
            return;
        case 1:
            data_02150d98 = 0x67E0000;
            return;
        case 4:
            data_02150d98 = 0x6820000;
    }
}
