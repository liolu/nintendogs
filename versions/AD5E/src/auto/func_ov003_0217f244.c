/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02028114(void *);
void func_ov003_021818dc(void *, s32, s32, s32, s32, s32, s32, s32, s32);

void func_ov003_0217f244(void *arg0) {
    s32 t4;
    s32 t0;

    t4 = func_02028114(arg0);
    t0 = func_02028114(arg0);
    func_ov003_021818dc(arg0, 1, 0xF0, 0x17, 0x27, (s32) ((((s64) t0 * 0x73) + 0x800) >> 12), 0x2D, 0x45,
                        (s32) ((((s64) t4 * 0x7A) + 0x800) >> 12));
}
