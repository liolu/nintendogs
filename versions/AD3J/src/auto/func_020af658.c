/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */

typedef unsigned int u32;
extern u32 func_020b0e6c(void);
extern void func_020b0ee4(void);
extern void func_020af658(void *arg);

/* func_02078bc4 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/os/os_thread.c (license: none), reused by
 * tools/donor_match.py */
void func_020af658(void *arg) {
    func_020b0e6c();
    while (1) {
        func_020b0ee4();
    }
}
