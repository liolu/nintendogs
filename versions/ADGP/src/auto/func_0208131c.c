/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */

typedef unsigned int u32;
typedef unsigned short u16;
typedef int s32;
extern u32 func_0208112c(void);
extern u32 func_02081140(u32 state);
extern u32 data_02155f2c;
extern u16 data_02155f30[9];
u32 func_02081314(register u32 value);

/* func_02079f00 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/os/os_vramexclusive.c (license: none),
 * reused by tools/donor_match.py */
void func_0208131c(u32 bank, u16 lockID) {
    u32 mask;
    u32 enabled = func_0208112c();

    mask = bank & data_02155f2c & 0x1ff;

    while (1) {
        s32 i = 31 - func_02081314(mask);
        if (i < 0) {
            break;
        }
        mask &= ~(1 << i);
        if (data_02155f30[i] == lockID) {
            data_02155f30[i] = 0;
            data_02155f2c &= ~(1 << i);
        }
    }
    func_02081140(enabled);
}
