/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */

typedef unsigned short int u16;
typedef unsigned long u32;
typedef signed long s32;
extern u32 func_02068664();
extern void func_0206b84c();
extern u32 data_0214d30c;
extern u32 data_0214d324;
extern u32 data_0214d320;
extern s32 data_0214d31c;
extern const struct {
    u16 blk1;
    u16 blk2;
    u16 szBlk1;
} data_02127a10[16];

/* func_0214c6a8 from https://github.com/RonyxDumb/mkds src/arm9/0214c6a8_func_0214c6a8.c (license: none), reused by
 * tools/donor_match.py */
void func_0206b84c() {
    u32 temp      = func_02068664();
    data_0214d31c = (s32) temp;
    data_0214d30c = (u32) (data_02127a10[temp].blk1 << 0xC);
    data_0214d320 = (u32) (data_02127a10[temp].blk2 << 0xC);
    data_0214d324 = (u32) (data_02127a10[temp].szBlk1 << 0xC);
}
