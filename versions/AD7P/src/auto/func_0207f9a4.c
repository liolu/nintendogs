/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */

typedef unsigned int u32;
extern u32 func_02081338(void);
extern void func_020813b0(void);
extern void func_0207f9a4(void *arg);

/* func_02078bc4 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/os/os_thread.c (license: none), reused by
 * tools/donor_match.py */
void func_0207f9a4(void *arg) {
    func_02081338();
    while (1) {
        func_020813b0();
    }
}
