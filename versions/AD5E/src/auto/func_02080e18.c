/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */

typedef unsigned int u32;
typedef unsigned short u16;
typedef int s32;
extern u32 func_02080c28(void);
extern u32 func_02080c3c(u32 state);
extern u32 data_021541ac;
extern u16 data_021541b0[9];
u32 func_02080e10(register u32 value);

/* func_02079f00 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/os/os_vramexclusive.c (license: none),
 * reused by tools/donor_match.py */
void func_02080e18(u32 bank, u16 lockID) {
    u32 mask;
    u32 enabled = func_02080c28();

    mask = bank & data_021541ac & 0x1ff;

    while (1) {
        s32 i = 31 - func_02080e10(mask);
        if (i < 0) {
            break;
        }
        mask &= ~(1 << i);
        if (data_021541b0[i] == lockID) {
            data_021541b0[i] = 0;
            data_021541ac &= ~(1 << i);
        }
    }
    func_02080c3c(enabled);
}
