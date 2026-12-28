/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* OS_InitException from https://github.com/sturmds/advance-wars-dual-strike-decomp src/sdk/os/os_init_exception.c (license:
 * CC0-1.0), reused by tools/donor_match.py */
typedef unsigned int u32;
typedef volatile u32 vu32;
extern u32 data_02155e64;
extern u32 data_02155e6c;
extern void func_02080c30(void);
extern u32 func_020801b8(void);
void func_02080dd0(void) {
    u32 userHandler = (*(vu32 *) 0x027ffd9c);
    u32 *dtcm       = (u32 *) 0x027c3000;

    if (userHandler >= 0x02600000 && userHandler < 0x02800000) {
        data_02155e6c = userHandler;
    } else {
        data_02155e6c = 0;
    }
    if (data_02155e6c == 0 || (func_020801b8() & 0x40000000) == 0) {
        (*(vu32 *) 0x027ffd9c) = (u32) func_02080c30;
        dtcm[0xfdc / 4]        = (u32) func_02080c30;
    }
    data_02155e64 = 0;
}
