/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xee];
    s16 unk_ee;
    u8 unk_f0[0x2e];
    u16 unk_11e;
} Obj;

void func_0203e8cc(void *, s32, s32);
void func_02068624(void *, void *, void *);
void func_020ab19c(s32, void *, void *);
void func_ov003_0218a970(void *, s32, s32, void *, s32, s32);

void func_ov003_02189ab0(Obj *arg0) {
    s32 buf[4];

    func_020ab19c(data_0214f380, buf, (u8 *) (u8 *) arg0 + 0x2C4);
    func_02068624(buf, (u8 *) (u8 *) arg0 + 0x2C4, buf);
    func_ov003_0218a970(arg0, 5, 0x57, (u8 *) (u8 *) arg0 + 0x348, 0x14D2, 2);
    if (arg0->unk_11e > 0x28) {
        func_0203e8cc(arg0, 0, 0x74);
        return;
    }
    if (arg0->unk_ee != 0x103) {
        return;
    }
    func_0203e8cc(arg0, 0, 0x72);
}
