/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

void func_020344fc(void);
s32 func_02032520(void *, s32);
void func_02030d68(void *, s32);
s32 func_02023aa0(void *, s32, s32);
s32 func_02030898(void *, s32);
s32 func_020231f4(void *);
void func_0202ad90(void *);

void func_ov003_02181208(Obj *arg0) {
    s32 r4;

    func_020344fc();
    r4 = func_02032520(arg0, 0x392);
    func_02030d68(arg0, 1);
    if (arg0->unk_fc > 0x28) {
        if (func_02023aa0(arg0, 0, 1) != 0) {
            return;
        }
    }
    if (func_02030898(arg0, 0) != 0) {
        return;
    }
    if (r4 < (func_020231f4(arg0) << 6)) {
        func_0202ad90(arg0);
        return;
    }
    if (arg0->unk_fc <= 0x190) {
        return;
    }
    func_0202ad90(arg0);
}
