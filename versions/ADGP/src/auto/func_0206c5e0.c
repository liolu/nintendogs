/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */

typedef unsigned short int u16;
typedef unsigned long u32;
typedef signed long s32;
extern u32 func_020693f8();
extern void func_0206c5e0();
extern u32 data_02150d8c;
extern u32 data_02150da4;
extern u32 data_02150da0;
extern s32 data_02150d9c;
extern const struct {
    u16 blk1;
    u16 blk2;
    u16 szBlk1;
} data_0212aa04[16];

/* func_0214c6a8 from https://github.com/RonyxDumb/mkds src/arm9/0214c6a8_func_0214c6a8.c (license: none), reused by
 * tools/donor_match.py */
void func_0206c5e0() {
    u32 temp      = func_020693f8();
    data_02150d9c = (s32) temp;
    data_02150d8c = (u32) (data_0212aa04[temp].blk1 << 0xC);
    data_02150da0 = (u32) (data_0212aa04[temp].blk2 << 0xC);
    data_02150da4 = (u32) (data_0212aa04[temp].szBlk1 << 0xC);
}
