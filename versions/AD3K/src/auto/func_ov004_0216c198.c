/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
    u8 unk_ec[0x10];
    u16 unk_fc;
} Obj;

void func_ov004_0216f404(void *);
void func_ov004_0216c1e4(void *, s32);
void func_020a07a4(s32);

void func_ov004_0216c198(Obj *arg0) {
    if (arg0->unk_fc < 0x190) {
        func_ov004_0216f404(arg0);
    }
    func_ov004_0216c1e4(arg0, 0);
    if (arg0->unk_ea == 0x4C6) {
        return;
    }
    func_020a07a4(1);
}
