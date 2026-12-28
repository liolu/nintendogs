/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

void func_0203949c(void);
s32 func_020374c0(void *, s32);
void func_02035d08(void *, s32);
s32 func_02028a40(void *, s32, s32);
s32 func_02035838(void *, s32);
s32 func_02028194(void *);
void func_0202fd30(void *);

void func_ov003_0217e164(Obj *arg0) {
    s32 r4;

    func_0203949c();
    r4 = func_020374c0(arg0, 0x392);
    func_02035d08(arg0, 1);
    if (arg0->unk_fc > 0x28) {
        if (func_02028a40(arg0, 0, 1) != 0) {
            return;
        }
    }
    if (func_02035838(arg0, 0) != 0) {
        return;
    }
    if (r4 < (func_02028194(arg0) << 6)) {
        func_0202fd30(arg0);
        return;
    }
    if (arg0->unk_fc <= 0x190) {
        return;
    }
    func_0202fd30(arg0);
}
