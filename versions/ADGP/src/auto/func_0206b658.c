/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205898c from projets/children-of-mana/src/auto/func_0205898c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned long u32;
typedef signed long s32;
extern u32 func_02069430();
extern void func_0206b658();
extern s32 data_02150d80;
extern u32 data_02150d7c;
extern u32 data_02150d78;
#pragma thumb off
void func_0206b658() {
    data_02150d80 = (s32) func_02069430();
    switch (data_02150d80) {
        case 0:
            break;
        case 0x10:
            data_02150d7c = 0x06880000;
            data_02150d78 = 0x0;
            break;
        case 0x40:
            data_02150d7c = 0x06894000;
            data_02150d78 = 0x4000;
            break;
        case 0x20:
        case 0x60:
            data_02150d7c = 0x06890000;
            data_02150d78 = 0x0;
            break;
    }
}
