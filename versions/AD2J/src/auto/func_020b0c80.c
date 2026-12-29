/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */

typedef unsigned long long u64;
typedef unsigned int u32;
typedef unsigned short u16;
typedef int s32;
typedef volatile u64 vu64;
typedef volatile u16 vu16;
typedef s32 BOOL;
extern void func_020af0c4(u32 timerNo, void (*func)(void *), void *arg);
extern BOOL data_021553c8;
extern vu64 data_021553cc;
extern void func_020b0c80(void);

/* func_02079b88 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/os/os_tick.c (license: none), reused by
 * tools/donor_match.py */
void func_020b0c80(void) {
    data_021553cc++;

    if (data_021553c8) {
        (*(vu16 *) 0x04000102) = 0;
        (*(vu16 *) 0x04000100) = 0;
        (*(vu16 *) 0x04000102) = 0xc1;
        data_021553c8          = 0;
    }

    func_020af0c4(0, (void (*)(void *)) func_020b0c80, 0);
}
