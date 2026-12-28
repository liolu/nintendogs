/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
    u8 unk_ec[0x10];
    u16 unk_fc;
} Obj;

void func_ov004_0216c364(void *);
void func_ov004_02169144(void *, s32);
void func_0209f69c(s32);

void func_ov004_021690f8(Obj *arg0) {
    if (arg0->unk_fc < 0x190) {
        func_ov004_0216c364(arg0);
    }
    func_ov004_02169144(arg0, 0);
    if (arg0->unk_ea == 0x4C6) {
        return;
    }
    func_0209f69c(1);
}
