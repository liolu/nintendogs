/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4c];
    s32 unk_4c;
    u8 unk_50[0x8];
    s32 unk_58;
    u8 unk_5c[0x8];
    s32 unk_64;
} Obj;

void func_0203fb9c(void *);
void func_01ffdde8(s32, void *, void *, void *);
void func_02034518(void *);
void func_02032520(void *, s32);
s32 func_ov003_02182d84(void *, s32, s32);
s32 func_0203074c(void *);
void func_020399d8(void *, s32);

void func_ov003_02182cbc(void *arg0) {
    s32 sp0[3];
    s32 spC[3];

    sp0[0] = ((Obj *) data_02155668)->unk_4c;
    sp0[1] = ((Obj *) data_02155668)->unk_58;
    sp0[2] = ((Obj *) data_02155668)->unk_64;
    func_0203fb9c(spC);
    func_01ffdde8(-0x6000, sp0, (u8 *) arg0 + 0x2A0, (u8 *) arg0 + 0x278);
    func_01ffdde8(0x3000, spC, (u8 *) arg0 + 0x278, (u8 *) arg0 + 0x278);
    func_02034518(arg0);
    func_02032520(arg0, 0x200);
    if (func_ov003_02182d84(arg0, 7, 0) != 0) {
        return;
    }
    if (func_0203074c(arg0) == 0) {
        return;
    }
    func_020399d8(arg0, 0x20D);
}
