/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */

typedef unsigned short int u16;
typedef unsigned long u32;
typedef signed long s32;
extern u32 func_02068c08();
extern void func_0206bdf0();
extern u32 data_02150e6c;
extern u32 data_02150e84;
extern u32 data_02150e80;
extern s32 data_02150e7c;
extern const struct {
    u16 blk1;
    u16 blk2;
    u16 szBlk1;
} data_0212aa78[16];

/* func_0214c6a8 from https://github.com/RonyxDumb/mkds src/arm9/0214c6a8_func_0214c6a8.c (license: none), reused by
 * tools/donor_match.py */
void func_0206bdf0() {
    u32 temp      = func_02068c08();
    data_02150e7c = (s32) temp;
    data_02150e6c = (u32) (data_0212aa78[temp].blk1 << 0xC);
    data_02150e80 = (u32) (data_0212aa78[temp].blk2 << 0xC);
    data_02150e84 = (u32) (data_0212aa78[temp].szBlk1 << 0xC);
}
