/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020231f4(void);
void func_ov003_02186c04(void *, s32, s32, s32);

void func_ov003_02184038(void *arg0) {
    s32 t = func_020231f4();
    s64 v = (s64) t * 26 + 0x800;
    func_ov003_02186c04(arg0, 4, 0xF3, (s32) (v >> 12));
}
