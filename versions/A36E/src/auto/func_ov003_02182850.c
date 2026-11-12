/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_02023644(void *, s32, s32);
void func_ov003_02182b00(void *, s32, s32);

void func_ov003_02182850(void *arg0) {
    if (*(u16 *) ((u8 *) arg0 + 0xFC) > 30) {
        func_02023644(arg0, 16, 2);
    }
    func_ov003_02182b00(arg0, 8, 1);
}
