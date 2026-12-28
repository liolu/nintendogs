/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
    u8 unk_ec[0x10];
    u16 unk_fc;
} Obj;

void func_ov004_0216a5c4(void *);
void func_ov004_021673a4(void *, s32);
void func_0208dae8(s32);

void func_ov004_02167358(Obj *arg0) {
    if (arg0->unk_fc < 0x190) {
        func_ov004_0216a5c4(arg0);
    }
    func_ov004_021673a4(arg0, 0);
    if (arg0->unk_ea == 0x4C6) {
        return;
    }
    func_0208dae8(1);
}
