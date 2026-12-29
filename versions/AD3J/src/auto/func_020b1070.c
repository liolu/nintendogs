/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */

typedef unsigned int u32;
typedef unsigned short u16;
typedef int s32;
extern u32 func_020b0e80(void);
extern u32 func_020b0e94(u32 state);
extern u32 data_021553fc;
extern u16 data_02155400[9];
u32 func_020b1068(register u32 value);

/* func_02079f00 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/os/os_vramexclusive.c (license: none),
 * reused by tools/donor_match.py */
void func_020b1070(u32 bank, u16 lockID) {
    u32 mask;
    u32 enabled = func_020b0e80();

    mask = bank & data_021553fc & 0x1ff;

    while (1) {
        s32 i = 31 - func_020b1068(mask);
        if (i < 0) {
            break;
        }
        mask &= ~(1 << i);
        if (data_02155400[i] == lockID) {
            data_02155400[i] = 0;
            data_021553fc &= ~(1 << i);
        }
    }
    func_020b0e94(enabled);
}
