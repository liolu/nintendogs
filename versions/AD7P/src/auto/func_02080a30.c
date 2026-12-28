/* compiler: 1.2/sp2p3 */
/* func_020faf54 from sims-2-the/src/auto/func_020faf54.c (close code in another game of this workspace), adapted by gamesim.py
 */
typedef unsigned int u32;
typedef int s32;
extern s32 data_021566e8;
extern u32 func_02080400(void);
extern char data_02400000[];

u32 func_02080a30(s32 id) {
    switch (id) {
        case 0:
            return 0x219a6e0;
        case 2:
            if (data_021566e8 == 0 || (func_02080400() & 3) == 1) {
                return 0;
            }
            return (u32) data_02400000;
        case 3:
            return 0x1ffeb00;
        case 4:
            return 0x27c0be0;
        case 5:
            return 0x027FF000;
        case 6:
            return 0x037F8000;
        default:
            return 0;
    }
}
