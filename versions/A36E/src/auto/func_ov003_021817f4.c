/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

void func_02022b6c(void *);
s32 func_0202c4ec(void *, s32);
void func_0203e4e8(void *, s32);

void func_ov003_021817f4(Obj *arg0) {
    func_02022b6c(arg0);
    if (func_0202c4ec(arg0, 2) != 0) {
        return;
    }
    if (arg0->unk_fc <= 0xC8) {
        return;
    }
    func_0203e4e8(arg0, 0x233);
}
