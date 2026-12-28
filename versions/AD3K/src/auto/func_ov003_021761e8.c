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

s32 func_02034d94(void *);
void func_020399d8(void *, s32);
void func_020bcedc(s32, s8);
void *func_020bd48c(void);
s32 func_ov003_02177804(void *, s32, s32, s32);

void func_ov003_021761e8(void *arg0) {
    Obj *p;
    s32 r;
    u16 f4;

    p = (Obj *) ((u8 *) arg0);
    r = func_ov003_02177804(arg0, 0x1E, 0x18A, 0x8000);
    if (p->unk_ea >= 0x10 && p->unk_ea <= 0x1E) {
        return;
    }
    if (r == 0) {
        return;
    }
    if (func_02034d94(arg0) != 0) {
        Unk1 *x   = (Unk1 *) ((u8 *) func_020bd48c() + 0x88);
        x->unk_6c = 0;
        func_020bcedc(2, p->unk_88);
    }
    f4 = p->unk_f4;
    if (f4 >= 0x4F && f4 < 0x63) {
        func_020399d8(arg0, 0x438);
        return;
    }
    func_020399d8(arg0, 0xE);
}
