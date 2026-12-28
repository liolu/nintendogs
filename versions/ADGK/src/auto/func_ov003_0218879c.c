/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

void func_0201dc4c(void *);
s32 func_0202794c(void *, s32);
void func_020344a8(void *, s32);
void func_020399d8(void *, s32);

void func_ov003_0218879c(Obj *arg0) {
    func_020344a8(arg0, 0xFE88);
    func_0201dc4c(arg0);
    if (func_0202794c(arg0, 1) != 0) {
        return;
    }
    if (arg0->unk_fc <= 0xC8) {
        return;
    }
    func_020399d8(arg0, 0x231);
}
