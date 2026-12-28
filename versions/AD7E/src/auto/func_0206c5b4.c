/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */

typedef unsigned short int u16;
typedef unsigned long u32;
typedef signed long s32;
extern u32 func_020693cc();
extern void func_0206c5b4();
extern u32 data_0215146c;
extern u32 data_02151484;
extern u32 data_02151480;
extern s32 data_0215147c;
extern const struct {
    u16 blk1;
    u16 blk2;
    u16 szBlk1;
} data_0212b1b0[16];

/* func_0214d368 from https://github.com/RonyxDumb/mkds src/arm9/0214c6a8_func_0214c6a8.c (license: none), reused by
 * tools/donor_match.py */
void func_0206c5b4() {
    u32 temp      = func_020693cc();
    data_0215147c = (s32) temp;
    data_0215146c = (u32) (data_0212b1b0[temp].blk1 << 0xC);
    data_02151480 = (u32) (data_0212b1b0[temp].blk2 << 0xC);
    data_02151484 = (u32) (data_0212b1b0[temp].szBlk1 << 0xC);
}
