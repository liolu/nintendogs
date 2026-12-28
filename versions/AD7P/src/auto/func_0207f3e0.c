/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02077594 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/os/os_interrupt.c (license: none), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
typedef struct UnkIrqCallbackInfo {
    void (*func)(void *);
    u32 enable;
    void *arg;
} UnkIrqCallbackInfo;
extern UnkIrqCallbackInfo data_02156410[8];
extern void func_0207f3e0(u32 dmaNo, void (*func)(void *), void *arg);
extern u32 func_0207f328(u32 mask);
extern UnkIrqCallbackInfo data_02156410[8];
void func_0207f3e0(u32 dmaNo, void (*func)(void *), void *arg) {
    u32 mask                    = 1 << (dmaNo + 8);
    data_02156410[dmaNo].func   = func;
    data_02156410[dmaNo].arg    = arg;
    data_02156410[dmaNo].enable = func_0207f328(mask) & mask;
}
u32 func_0207f328(u32 mask);
