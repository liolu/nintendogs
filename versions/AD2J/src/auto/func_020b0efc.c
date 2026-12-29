/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* OS_Terminate from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/os/os_terminate.c (license: none), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
extern u32 func_020b0e80(void);
extern void func_020b0efc(void);
extern void func_020b0ee4(void);
void func_020b0efc(void) {
    while (1) {
        func_020b0e80();
        func_020b0ee4();
    }
}
void func_020b0ee4(void);
