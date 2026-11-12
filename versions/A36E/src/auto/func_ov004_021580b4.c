/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_01ffdb08(s16);
void func_02028fb8(s32, s32, s32);
extern void *data_021538ec;

void func_ov004_021580b4(void) {
    func_02028fb8(func_01ffdb08(*(s16 *) ((u8 *) data_021538ec + 2)), 0x51, 1);
}
