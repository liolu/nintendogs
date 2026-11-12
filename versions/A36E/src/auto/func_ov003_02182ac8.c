/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_02023644(void *arg0, s32 a1, s32 a2);
void func_ov003_02183078(void *arg0, s32 a1, s32 a2);

void func_ov003_02182ac8(void *arg0) {
    if (*(u16 *) ((u8 *) arg0 + 0xfc) > 0x1e) {
        func_02023644(arg0, 0xa, 1);
    }
    func_ov003_02183078(arg0, 0, 0);
}
