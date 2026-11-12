/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_01ffdb08(s16);
void func_02028fb8(s32, s32, s32);
extern u8 *data_021538ec;

void func_ov004_0215804c(void) {
    s16 v = *(s16 *) (data_021538ec + 2);
    func_02028fb8(func_01ffdb08(v), 0x50, 1);
}
