/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* OS_InitException from https://github.com/sturmds/advance-wars-dual-strike-decomp src/sdk/os/os_init_exception.c (license:
 * CC0-1.0), reused by tools/donor_match.py */
typedef unsigned int u32;
typedef volatile u32 vu32;
extern u32 data_021566ec;
extern u32 data_021566f4;
extern void func_02080e50(void);
extern u32 func_02080400(void);
void func_02080ff0(void) {
    u32 userHandler = (*(vu32 *) 0x027ffd9c);
    u32 *dtcm       = (u32 *) 0x027c3000;

    if (userHandler >= 0x02600000 && userHandler < 0x02800000) {
        data_021566f4 = userHandler;
    } else {
        data_021566f4 = 0;
    }
    if (data_021566f4 == 0 || (func_02080400() & 0x40000000) == 0) {
        (*(vu32 *) 0x027ffd9c) = (u32) func_02080e50;
        dtcm[0xfdc / 4]        = (u32) func_02080e50;
    }
    data_021566ec = 0;
}
