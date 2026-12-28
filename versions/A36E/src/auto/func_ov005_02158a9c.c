/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

void func_0203e4e8(void *, s32);
void func_ov005_02158ad8(void *, void *, s32);

void func_ov005_02158a9c(Obj *arg0) {
    if (arg0->unk_fc > 0xC8) {
        func_0203e4e8(arg0, 0x448);
    }
    func_ov005_02158ad8(arg0, (u8 *) (u8 *) arg0 + 0x384, 0x2008);
}
