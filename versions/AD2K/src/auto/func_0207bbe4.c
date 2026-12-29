/* compiler: 1.2/base */
/* compiler: 1.2/sp2p3 */
/* OS_GetInitArenaHi from seiken-densetsu-heroes-of-mana/src/auto/OS_GetInitArenaHi.c (close code in another game of this
 * workspace), adapted by gamesim.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
extern u8 data_027c0000[];
extern char data_027c0be0[];
extern char data_00000c00[];
extern char data_00001400[];
typedef struct {
    s32 enabled;
} MainEx;
extern MainEx data_021588e8;
extern u32 func_0207b460(void);
void *func_0207bbe4(s32 id) {
    switch (id) {
        case 0:
            return (void *) 0x023E0000;
        case 2:
            if (!data_021588e8.enabled || (func_0207b460() & 3) == 1) {
                return 0;
            }
            return (void *) 0x02700000;
        case 3:
            return (void *) 0x02000000;
        case 4: {
            u32 irqStackLo = (u32) data_027c0000 + 0x3F80 - (u32) data_00000c00;
            u32 sysStackLo;
            if (!(s32) data_00001400) {
                sysStackLo = (u32) data_027c0000;
                if (sysStackLo < (u32) data_027c0be0) {
                    sysStackLo = (u32) data_027c0be0;
                }
            } else if ((s32) data_00001400 < 0) {
                sysStackLo = (u32) data_027c0be0 - (s32) data_00001400;
            } else {
                sysStackLo = irqStackLo - (s32) data_00001400;
            }
            return (void *) sysStackLo;
        }
        case 5:
            return (void *) 0x027FF680;
        case 6:
            return (void *) 0x037F8000;
        default:
            return 0;
    }
}
