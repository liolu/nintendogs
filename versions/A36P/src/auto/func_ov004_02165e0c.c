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

s32 func_020f5220(void);
void func_020f3bdc(s32);
s32 func_0203567c(void *);
void func_0209f59c(s32);
void func_0203e908(void *, s32);

void func_ov004_02165e0c(Obj *arg0) {
    s32 t;

    arg0->unk_484 = 0;
    arg0->unk_2a0 = arg0->unk_2a0 - arg0->unk_484;
    arg0->unk_3f0 = arg0->unk_3f0 - arg0->unk_484;
    arg0->unk_3fc = arg0->unk_3fc - arg0->unk_484;
    arg0->unk_488 = arg0->unk_488 + 1;
    if (func_020f5220() != 0) {
        func_020f3bdc(arg0->unk_484);
    }
    if (func_0203567c((u8 *) arg0) == 0) {
        return;
    }
    func_0209f59c(1);
    t              = (*data_0214f464 * 0x10DCD) + 1;
    *data_0214f464 = t;
    switch ((u16) ((u32) (t << 0x10) >> 0x1F)) {
        case 0:
            func_0203e908((u8 *) arg0, 0x48D);
            return;
        case 1:
            func_0203e908((u8 *) arg0, 0x48E);
            return;
    }
}
