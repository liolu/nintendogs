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

s32 func_020f62c8(void);
void func_020f4c84(s32);
s32 func_0203074c(void *);
void func_020a07a4(s32);
void func_020399d8(void *, s32);

void func_ov004_02168d0c(Obj *arg0) {
    s32 t;

    arg0->unk_484 = 0;
    arg0->unk_2a0 = arg0->unk_2a0 - arg0->unk_484;
    arg0->unk_3f0 = arg0->unk_3f0 - arg0->unk_484;
    arg0->unk_3fc = arg0->unk_3fc - arg0->unk_484;
    arg0->unk_488 = arg0->unk_488 + 1;
    if (func_020f62c8() != 0) {
        func_020f4c84(arg0->unk_484);
    }
    if (func_0203074c((u8 *) arg0) == 0) {
        return;
    }
    func_020a07a4(1);
    t              = (*data_02151e84 * 0x10DCD) + 1;
    *data_02151e84 = t;
    switch ((u16) ((u32) (t << 0x10) >> 0x1F)) {
        case 0:
            func_020399d8((u8 *) arg0, 0x48D);
            return;
        case 1:
            func_020399d8((u8 *) arg0, 0x48E);
            return;
    }
}
