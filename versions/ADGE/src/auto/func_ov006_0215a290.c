/* compiler: 1.2/sp2p3 */
#include "m2c.h"
extern s32 *data_0214da84;
void func_ov006_0215a3b0(void *arg0, s32 arg1, s32 arg2);
void func_ov006_0215a290(void *arg0) {
    u32 seed = *data_0214da84 * 0x10DCD + 1;
    u32 seed2;
    *data_0214da84 = seed;
    seed2          = *data_0214da84 * 0x10DCD + 1;
    *data_0214da84 = seed2;
    func_ov006_0215a3b0(arg0, (u16) ((u32) ((u16) seed2 * 0xC8) >> 16) == 0, (u16) ((u32) ((u16) seed * 0xC8) >> 16) == 0);
}
