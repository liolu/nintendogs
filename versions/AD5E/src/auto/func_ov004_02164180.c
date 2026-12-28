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

s32 func_020ff9d4(void);
void func_020fe390(s32);
s32 func_0203535c(void *);
void func_0208dae8(s32);
void func_0203e5e8(void *, s32);

void func_ov004_02164180(Obj *arg0) {
    s32 t;

    arg0->unk_484 = 0;
    arg0->unk_2a0 = arg0->unk_2a0 - arg0->unk_484;
    arg0->unk_3f0 = arg0->unk_3f0 - arg0->unk_484;
    arg0->unk_3fc = arg0->unk_3fc - arg0->unk_484;
    arg0->unk_488 = arg0->unk_488 + 1;
    if (func_020ff9d4() != 0) {
        func_020fe390(arg0->unk_484);
    }
    if (func_0203535c((u8 *) arg0) == 0) {
        return;
    }
    func_0208dae8(1);
    t              = (*data_0214daa4 * 0x10DCD) + 1;
    *data_0214daa4 = t;
    switch ((u16) ((u32) (t << 0x10) >> 0x1F)) {
        case 0:
            func_0203e5e8((u8 *) arg0, 0x48D);
            return;
        case 1:
            func_0203e5e8((u8 *) arg0, 0x48E);
            return;
    }
}
