/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */

typedef unsigned short int u16;
typedef unsigned long u32;
typedef signed long s32;
extern u32 func_0209a020();
extern void func_0209d208();
extern u32 data_0215078c;
extern u32 data_021507a4;
extern u32 data_021507a0;
extern s32 data_0215079c;
extern const struct {
    u16 blk1;
    u16 blk2;
    u16 szBlk1;
} data_0212acd0[16];

/* func_0214c6a8 from https://github.com/RonyxDumb/mkds src/arm9/0214c6a8_func_0214c6a8.c (license: none), reused by
 * tools/donor_match.py */
void func_0209d208() {
    u32 temp      = func_0209a020();
    data_0215079c = (s32) temp;
    data_0215078c = (u32) (data_0212acd0[temp].blk1 << 0xC);
    data_021507a0 = (u32) (data_0212acd0[temp].blk2 << 0xC);
    data_021507a4 = (u32) (data_0212acd0[temp].szBlk1 << 0xC);
}
