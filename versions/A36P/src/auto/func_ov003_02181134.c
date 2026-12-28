/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02028124(void);
void func_ov003_02183d00(void *, s32, s32, s32);

void func_ov003_02181134(void *arg0) {
    s32 t = func_02028124();
    s64 v = (s64) t * 26 + 0x800;
    func_ov003_02183d00(arg0, 4, 0xF3, (s32) (v >> 12));
}
