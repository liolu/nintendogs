/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x6c];
    s32 unk_6c;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x61];
    s16 unk_ea;
    u8 unk_ec[0x8];
    u16 unk_f4;
} Obj;

s32 func_02034d94(void *a);
void func_020399d8(void *a, s32 b);
void func_020bcedc(s32 a, s8 b);
u8 *func_020bd48c(void);
s32 func_ov003_02177804(void *a, s32 b, s32 c, s32 d);

void func_ov003_021765e0(Obj *arg0) {
    s32 temp_r0;
    s16 temp_r1;
    u16 temp_r0_2;
    Unk1 *p;

    temp_r0 = func_ov003_02177804((u8 *) arg0, 0x18, 105, 0x2000);
    temp_r1 = arg0->unk_ea;
    if (temp_r1 >= 0x10 && temp_r1 <= 0x1E) {
        return;
    }
    if (temp_r0 == 0) {
        return;
    }
    if (func_02034d94((u8 *) arg0) != 0) {
        p         = (Unk1 *) (func_020bd48c() + 0x88);
        p->unk_6c = 0;
        func_020bcedc(2, arg0->unk_88);
    }
    temp_r0_2 = arg0->unk_f4;
    if (temp_r0_2 >= 0x4F && temp_r0_2 < 0x63) {
        func_020399d8((u8 *) arg0, 0x438);
        return;
    }
    func_020399d8((u8 *) arg0, 8);
}
