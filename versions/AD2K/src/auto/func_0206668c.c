/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_021488f4 from https://github.com/RonyxDumb/mkds src/arm9/0214b720_func_0214b720.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
typedef signed long s32;
extern u32 func_02064464();
extern void func_0206668c();
extern s32 data_02153760;
extern u32 data_0215375c;
extern u32 data_02153758;
#pragma thumb off
void func_0206668c() {
    data_02153760 = (s32) func_02064464();
    switch (data_02153760) {
        case 0:
            break;
        case 0x10:
            data_0215375c = 0x06880000;
            data_02153758 = 0x0;
            break;
        case 0x40:
            data_0215375c = 0x06894000;
            data_02153758 = 0x4000;
            break;
        case 0x20:
        case 0x60:
            data_0215375c = 0x06890000;
            data_02153758 = 0x0;
            break;
    }
}
