/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2a0];
    s32 unk_2a0;
    u8 unk_2a4[0x14c];
    s32 unk_3f0;
    u8 unk_3f4[0x8];
    s32 unk_3fc;
    u8 unk_400[0x84];
    s32 unk_484;
    s32 unk_488;
} Obj;

s32 func_020d2a74(void);
void func_020d1430(s32);
s32 func_0203527c(void *);
void func_0209c92c(s32);
void func_0203e4e8(void *, s32);

void func_ov004_02161dec(Obj *arg0) {
    s32 t;

    arg0->unk_484 = 0;
    arg0->unk_2a0 = arg0->unk_2a0 - arg0->unk_484;
    arg0->unk_3f0 = arg0->unk_3f0 - arg0->unk_484;
    arg0->unk_3fc = arg0->unk_3fc - arg0->unk_484;
    arg0->unk_488 = arg0->unk_488 + 1;
    if (func_020d2a74() != 0) {
        func_020d1430(arg0->unk_484);
    }
    if (func_0203527c((u8 *) arg0) == 0) {
        return;
    }
    func_0209c92c(1);
    t              = (*data_0214b904 * 0x10DCD) + 1;
    *data_0214b904 = t;
    switch ((u16) ((u32) (t << 0x10) >> 0x1F)) {
        case 0:
            func_0203e4e8((u8 *) arg0, 0x48D);
            return;
        case 1:
            func_0203e4e8((u8 *) arg0, 0x48E);
            return;
    }
}
