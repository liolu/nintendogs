/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205cb24 from projets/children-of-mana/src/auto/func_0205cb24.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef int s32;
extern u32 func_02080448(void);
extern u32 func_0208045c(u32 state);
extern u32 data_0215200c;
extern u16 data_02152010[9];
extern u32 func_020806e0(register u32 value);
void func_020806e8(u32 bank, u16 lockID) {
    u32 mask;
    u32 enabled = func_02080448();

    mask = bank & data_0215200c & 0x1ff;

    while (1) {
        s32 i = 31 - func_020806e0(mask);
        if (i < 0) {
            break;
        }
        mask &= ~(1 << i);
        if (data_02152010[i] == lockID) {
            data_02152010[i] = 0;
            data_0215200c &= ~(1 << i);
        }
    }
    func_0208045c(enabled);
}
