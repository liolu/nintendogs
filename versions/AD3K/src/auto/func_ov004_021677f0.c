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

typedef struct {
    s32 w0;
    s32 w1;
    s32 w2;
} Words3;

void func_02032520(u8 *, s32);
void func_02034518(u8 *);
u16 func_020399d8(u8 *, s32);
void func_0206368c(u8 *, Words3 *, u8 *);
void func_020f4c84(s32);
s32 func_020f62c8(void);

u16 func_ov004_021677f0(Obj *arg0) {
    Words3 sp0;
    u16 temp_r0;
    s32 temp_r2;

    arg0->unk_484 = 0;
    arg0->unk_2a0 = arg0->unk_2a0 - arg0->unk_484;
    arg0->unk_3f0 = arg0->unk_3f0 - arg0->unk_484;
    arg0->unk_3fc = arg0->unk_3fc - arg0->unk_484;
    arg0->unk_488 = arg0->unk_488 + 1;
    if (func_020f62c8() != 0) {
        func_020f4c84(arg0->unk_484);
    }
    sp0 = *(Words3 *) ((u8 *) arg0 + 0x490);
    func_02034518((u8 *) arg0);
    func_0206368c((u8 *) arg0 + 0x2A0, &sp0, (u8 *) arg0 + 0x278);
    func_02032520((u8 *) arg0, 0x300);
    temp_r2        = (*data_02151e84 * 0x10DCD) + 1;
    temp_r0        = (u16) ((u32) ((u16) temp_r2 * 0x1E) >> 0x10);
    *data_02151e84 = temp_r2;
    if (temp_r0 != 0) {
        return temp_r0;
    }
    return func_020399d8((u8 *) arg0, 0x49C);
}
