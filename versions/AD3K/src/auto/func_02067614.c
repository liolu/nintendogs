/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */

typedef unsigned short int u16;
typedef unsigned long u32;
typedef signed long s32;
extern u32 func_0206442c();
extern void func_02067614();
extern u32 data_0215376c;
extern u32 data_02153784;
extern u32 data_02153780;
extern s32 data_0215377c;
extern const struct {
    u16 blk1;
    u16 blk2;
    u16 szBlk1;
} data_0212cca0[16];

/* func_0214987c from https://github.com/RonyxDumb/mkds src/arm9/0214c6a8_func_0214c6a8.c (license: none), reused by
 * tools/donor_match.py */
void func_02067614() {
    u32 temp      = func_0206442c();
    data_0215377c = (s32) temp;
    data_0215376c = (u32) (data_0212cca0[temp].blk1 << 0xC);
    data_02153780 = (u32) (data_0212cca0[temp].blk2 << 0xC);
    data_02153784 = (u32) (data_0212cca0[temp].szBlk1 << 0xC);
}
