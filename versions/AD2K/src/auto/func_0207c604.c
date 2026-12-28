/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */

typedef unsigned int u32;
typedef unsigned short u16;
typedef int s32;
extern u32 func_0207c414(void);
extern u32 func_0207c428(u32 state);
extern u32 data_021589b4;
extern u16 data_021589b8[9];
u32 func_0207c5fc(register u32 value);

/* func_020754c8 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/os/os_vramexclusive.c (license: none),
 * reused by tools/donor_match.py */
void func_0207c604(u32 bank, u16 lockID) {
    u32 mask;
    u32 enabled = func_0207c414();

    mask = bank & data_021589b4 & 0x1ff;

    while (1) {
        s32 i = 31 - func_0207c5fc(mask);
        if (i < 0) {
            break;
        }
        mask &= ~(1 << i);
        if (data_021589b8[i] == lockID) {
            data_021589b8[i] = 0;
            data_021589b4 &= ~(1 << i);
        }
    }
    func_0207c428(enabled);
}
