/* compiler: 1.2/sp2p3 */
#include "m2c.h"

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
void func_02034518(void *);
void func_0206368c(void *, void *, void *);
void func_02032520(void *, s32);
s32 func_0203074c(void *);
void func_0202ae08(void *);

typedef struct {
    s32 a, b, c;
} T3;

void func_ov004_0216762c(Obj *arg0) {
    T3 sp0;

    arg0->unk_484 = 0;
    arg0->unk_2a0 = arg0->unk_2a0 - arg0->unk_484;
    arg0->unk_3f0 = arg0->unk_3f0 - arg0->unk_484;
    arg0->unk_3fc = arg0->unk_3fc - arg0->unk_484;
    arg0->unk_488 = arg0->unk_488 + 1;
    if (func_020f62c8() != 0) {
        func_020f4c84(arg0->unk_484);
    }
    sp0 = *(T3 *) ((u8 *) (u8 *) arg0 + 0x490);
    func_02034518(arg0);
    func_0206368c((u8 *) (u8 *) arg0 + 0x2A0, &sp0, (u8 *) (u8 *) arg0 + 0x278);
    func_02032520(arg0, 0x300);
    if (func_0203074c(arg0) == 0) {
        return;
    }
    func_0202ae08(arg0);
}
